Assembly files usually utilize a `.s` or a `.asm` file extension. 

Example helloWorld.s

```asm
global _start

section .data
    message db "Hello HTB Academy!"
    length equ $-message

section .text
_start:
    mov rax, 1
    mov rdi, 1
    mov rsi, message
    mov rdx, length
    syscall

    mov rax, 60
    mov rdi, 0
    syscall
```

Assembling the code: 

```
realCustampin@htb[/htb]$ nasm -f elf64 helloWorld.s
```

- Above you can see that we specify the `-f elf64` flag to declare that this is 64-Bit assembly code. 
- ELF = Executable and Linkable Format

------
### Linking

The final step is to link the file using `ld`. This is the reason that a Linux binary is called a `Executable and Linkable Format`. 

**Using ld to link object file**

```
realCustampin@htb[/htb]$ ld -o helloWorld helloWorld.o
```
- This creates the helloWorld executable to run. 

**Running the Binary**

```
realCustampin@htb[/htb]$ ./helloWorld
Hello HTB Academy!
```

-----
### Disassembling

In this lesson we are going to use `objdump` to dump the machine code necessary to view the contents of what lies beneath the executable. 

**Disassembling ELF Executable**

```
realCustampin@htb[/htb]$ objdump -M intel -d helloWorld

helloWorld:     file format elf64-x86-64

Disassembly of section .text:

0000000000401000 <_start>:
  401000:   b8 01 00 00 00          mov    eax,0x1
  401005:   bf 01 00 00 00          mov    edi,0x1
  40100a:   48 be 00 20 40 00 00    movabs rsi,0x402000
  401011:   00 00 00
  401014:   ba 12 00 00 00          mov    edx,0x12
  401019:   0f 05                   syscall
  40101b:   b8 3c 00 00 00          mov    eax,0x3c
  401020:   bf 00 00 00 00          mov    edi,0x0
  401025:   0f 05                   syscall
```

