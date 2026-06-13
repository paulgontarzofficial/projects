- Meant for moving data between addresses, between registers and for memory addresses, and loading immediate data into registers or memory addresses. 

| Instruction | Description                                  | Example                                       |
| ----------- | -------------------------------------------- | --------------------------------------------- |
| `mov`       | Move data or load immediate data             | `mov rax, 1` -> `rax = 1`                     |
| `lea`       | Load an address pointing to the value        | `lea rax, [rsp+5]` -> `rax = rsp+5`           |
| `xchg`      | Swap data between two registers or addresses | `xchg rax, rbx rax` -> `rax = rbx, rbx = rax` |

-----
### Loading Data

- When loading data into a register, we want to make sure that the register matches the size of the value in bytes to make the program the most efficient. Using this logic, instead of moving the value of `1` into the `rax` register, we should use the `al` register which holds `1` byte of data vice the `8` bytes of data that the `rax` register holds. 

```
ealCustampin@htb[/htb]$ nasm -f elf64 fib.s && objdump -M intel -d fib.o
...SNIP...
0000000000000000 <_start>:
   0:   b8 00 00 00 00          mov    eax,0x0
   5:   bb 01 00 00 00          mov    ebx,0x1
   a:   b3 01                   mov    bl,0x1
```
- Notice above how there are a lot of trailing zeros in the `eax` and `ebx` registers compared to that of the `bl` register. 

____
### Address Pointers

