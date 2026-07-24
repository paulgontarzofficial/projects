import ctypes

bytes = ["244B28BEh", "0AF77805h", "110DFC17h", "7AFC3A1h", "6AFEC533h",
"4ED659A2h", "33C5D4B0h", "286582B8h", "43383720h", "55A14FCh",
"19195F9Fh", "43383720h", "63149380h", "615AB299h", "6AFEC533h",
"6C6FCFB8h", "43383720h", "0F3DA237h", "6AFEC533h", "615AB299h",
"286582B8h", "55A14FCh", "3AE44994h", "6D7DFE9h", "4ED659A2h",
"0CCD4ACDh", "57D8ED64h", "615AB299h", "22E9BC2Ah"]

lower_bytes = []

for x in bytes:
    lower = x.lower()
    lower_bytes.append(lower)

lower_bytes = [int(x) for x in lower_bytes]

check = [int.from_bytes(lower_bytes[i:i+4], byteorder='little') for i in range(0, len(lower_bytes), 4)]

# Load standard C library 
libc = ctypes.CDLL(None)
libc.srand.argtypes = [ctypes.c_uint]
libc.rand.restype = ctypes.c_int

flag = ""

for target in check:
    for c in range(32, 127):
        libc.srand(c)
        if libc.rand() == target:
            flag += chr(c)
            break
    else:
        flag += "?"

print(flag)
