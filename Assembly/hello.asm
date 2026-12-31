; x86-64 Linux, NASM syntax.
; Build:
;   nasm -f elf64 Assembly/hello.asm -o hello.o
;   ld hello.o -o hello-asm

section .data
    message db "Hello, world!", 10
    message_length equ $ - message

section .text
    global _start

_start:
    ; write(1, message, message_length)
    mov rax, 1              ; Linux x86-64 syscall: write
    mov rdi, 1              ; file descriptor: stdout
    mov rsi, message        ; address of bytes
    mov rdx, message_length ; number of bytes
    syscall

    ; exit(0)
    mov rax, 60             ; Linux x86-64 syscall: exit
    xor rdi, rdi            ; status code 0
    syscall
