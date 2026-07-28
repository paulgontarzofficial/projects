# ringtrue — writeup

**Binary:** `ringtrue` — ELF 64-bit PIE, x86-64, dynamically linked, **not stripped**.

## 1. Recon

```
file ringtrue
strings -n 6 ringtrue
nm -n ringtrue
```

`strings` shows this is a themed "retro terminal" crackme (boot log, "resonance console", ASCII art). Buried in the flavor text:

```
npu: resonance_core.tflm - MLP 8-8-8-8, int8, leaky ... ok
weights symmetric int8 (zp=0), per-tensor scale
crypto: vault-seal = xor-stream, key = attunement-derived
astrael-echo: reference signature pinned
```

Since the binary isn't stripped, `nm` reveals real symbol names that confirm this isn't just flavor text — there's an actual implementation behind it:

```
1309 t dense
50a0 D L2_B      50c0 D L1_B      50e0 D L0_B
5100 D L2_W      5140 D L1_W      5180 D L0_W
5060 D ECHO_S
5020 D VOW_LEN   5030 D VOW_CIPHER
5050 D W_SCALE
```

## 2. Program flow (from Ghidra / objdump -d)

Prompt: *"Present the First Mark (eight tone samples, space-separated)"* → reads 8 signed ints via `sscanf("%d %d %d %d %d %d %d %d", ...)`.

Those 8 ints are run through a hand-written 3-layer MLP:

```
a0 = leaky( dense(L0_W, L0_B, x)  )
a1 = leaky( dense(L1_W, L1_B, a0) )
out =        dense(L2_W, L2_B, a1)          # no activation on final layer
```

`dense(W, B, in)`: for each output index `i` (0..7): `out[i] = B[i] + sum_j( W[i][j] * in[j] )` — classic fully-connected layer, `W` is an 8×8 int8 matrix (row-major, 8 bytes/row), `B` is int32×8.

`leaky(v)`: per-element, `v` if `v ≥ 0`, else `v * 2`.

The final `out` (8×int64) is compared **exactly** (all 8 elements) against the global `ECHO_S`. This is an all-or-nothing gate — there's a cosmetic "resonance %" bar for near-misses but it has no effect on success.

On exact match:
- Takes the **low byte of each of the 8 raw input ints** → an 8-byte key.
- For each 32-byte block of `VOW_CIPHER` (length `VOW_LEN` = 30 bytes), computes a keystream block as `SHA256(key ‖ BE32(block_counter))` (the binary has SHA-256 hand-inlined — the round-constant table at `K.0` and the `0x6a09e667...` IV confirm it) and XORs it against the ciphertext to reveal the flag.

So the entire challenge reduces to: **find 8 integers whose MLP output exactly equals `ECHO_S`.**

## 3. Solving the MLP — algebraic inversion (no brute force)

Brute force is infeasible even restricted to bytes: 256⁸ ≈ 1.8×10¹⁹ combinations.

Key insight: `leaky` is a clean bijection with **no ambiguity** when inverting:
- if `y ≥ 0` → it can only have come from the pass-through branch → `x = y`
- if `y < 0` → it can only have come from the doubling branch → `x = y / 2` (must be exact)

Since `dense` is just `W·x + b` (affine, invertible via linear solve when `W` is invertible), we can walk **backward** from `ECHO_S`:

1. `ECHO_S` *is* the L2 pre-activation (no activation after the last layer). Solve `L2_W · a1 + L2_B = ECHO_S` for `a1`.
2. Un-double negative entries of `a1` → raw L1 output (`preact1`).
3. Solve `L1_W · a0 + L1_B = preact1` for `a0`.
4. Un-double negative entries of `a0` → raw L0 output (`preact0`).
5. Solve `L0_W · x + L0_B = preact0` for `x` — this `x` is the answer.

Used exact `Fraction`-based Gaussian elimination (no floating point) for the three 8×8 linear solves.

### Extraction

`.data` and `.rodata` file offsets equal their virtual addresses in this binary, so raw bytes can be read directly at the symbol addresses (from `nm`):

```python
import struct

with open("ringtrue", "rb") as f:
    data = f.read()

def i8(off, n):  return list(struct.unpack_from(f"<{n}b", data, off))
def i32(off, n): return list(struct.unpack_from(f"<{n}i", data, off))
def i64(off, n): return list(struct.unpack_from(f"<{n}q", data, off))

VOW_LEN    = i32(0x5020, 1)[0]                  # 30
VOW_CIPHER = data[0x5030:0x5030 + VOW_LEN]
ECHO_S     = i64(0x5060, 8)
L2_B = i32(0x50a0, 8); L1_B = i32(0x50c0, 8); L0_B = i32(0x50e0, 8)
L2_W = [i8(0x5100 + 8*r, 8) for r in range(8)]
L1_W = [i8(0x5140 + 8*r, 8) for r in range(8)]
L0_W = [i8(0x5180 + 8*r, 8) for r in range(8)]
```

### Backward solve

```python
from fractions import Fraction as F

def solve_exact(W, rhs):
    n = 8
    A = [[F(W[i][j]) for j in range(n)] + [F(rhs[i])] for i in range(n)]
    for col in range(n):
        piv = next(r for r in range(col, n) if A[r][col] != 0)
        A[col], A[piv] = A[piv], A[col]
        pivval = A[col][col]
        A[col] = [v / pivval for v in A[col]]
        for r in range(n):
            if r != col and A[r][col] != 0:
                factor = A[r][col]
                A[r] = [A[r][k] - factor * A[col][k] for k in range(n + 1)]
    return [A[i][n] for i in range(n)]

def invert_activation(vals):
    out = []
    for v in vals:
        if v >= 0:
            out.append(v)
        else:
            assert v % 2 == 0
            out.append(v / 2)
    return out

a1      = solve_exact(L2_W, [ECHO_S[i] - L2_B[i] for i in range(8)])
preact1 = invert_activation(a1)
a0      = solve_exact(L1_W, [preact1[i] - L1_B[i] for i in range(8)])
preact0 = invert_activation(a0)
x       = solve_exact(L0_W, [preact0[i] - L0_B[i] for i in range(8)])

x_int = [v.numerator for v in x]   # all denominators were 1 — clean integer solution
print(x_int)   # [83, 97, 108, 116, 67, 114, 119, 110]
```

Every fraction resolved cleanly to an integer at every step — no ambiguity anywhere.

**Result:** `x = [83, 97, 108, 116, 67, 114, 119, 110]`

Fun detail: those bytes spell `SaltCrwn` in ASCII (matches the "salt-mask boot" flavor text from `strings`).

## 4. Verification + decrypt

Forward pass through the exact same integer arithmetic confirms `out == ECHO_S`. Then derive the key from the low byte of each input int and run the SHA-256 stream decrypt:

```python
import hashlib, struct

def dense(W, B, x):
    return [B[i] + sum(W[i][j]*x[j] for j in range(8)) for i in range(8)]

def leaky(v):
    return [e if e >= 0 else e*2 for e in v]

x = [83, 97, 108, 116, 67, 114, 119, 110]
a0 = leaky(dense(L0_W, L0_B, x))
a1 = leaky(dense(L1_W, L1_B, a0))
out = dense(L2_W, L2_B, a1)
assert out == list(ECHO_S)          # confirmed match

key = bytes(v & 0xff for v in x)    # b'SaltCrwn'

plaintext, counter = b"", 0
while len(plaintext) < VOW_LEN:
    keystream = hashlib.sha256(key + struct.pack(">I", counter)).digest()
    chunk = VOW_CIPHER[len(plaintext):len(plaintext)+32]
    plaintext += bytes(c ^ k for c, k in zip(chunk, keystream))
    counter += 1

print(plaintext.decode())
```

## 5. Live confirmation

```
$ echo "83 97 108 116 67 114 119 110" | ./ringtrue
...
IT RINGS TRUE
vault-seal: OPEN
+-- ash-vault - sealed vow ---------------------------------+
| HTB{h3y_s1gn3t_1_4m_y0ur_k1ng}                             |
+-----------------------------------------------------------+
```

## Flag

```
HTB{h3y_s1gn3t_1_4m_y0ur_k1ng}
```
