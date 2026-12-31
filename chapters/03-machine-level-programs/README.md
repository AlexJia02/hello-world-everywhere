# Chapter 3 — Machine-Level Representation of Programs

## The question

What does a C function become at the machine level?

## Learning objectives

- Read basic x86-64 instructions and recognize their operands.
- Relate C conditionals, loops, arrays, and function calls to control flow.
- Explain registers, the program counter, stack frames, and return addresses.
- Understand the purpose of an ABI and calling convention.
- Use a debugger and disassembler to connect source lines with machine state.

## Experiment

Run `make ch03 && ./build/ch03-control`, then `objdump -d -M intel build/ch03-control` and `gdb ./build/ch03-control`. Compare -O0 and -O2 builds; break at sum_array and inspect registers and the stack.

## Mental model

A machine instruction operates on architectural state: registers, memory, flags, and instruction pointer. Function calls are conventions implemented using instructions. On System V AMD64 Linux, integer or pointer arguments are normally passed in registers and the return value is commonly placed in RAX. Other platforms can use different ABIs.

## Check your understanding

1. Where is a function's return address stored?
2. Why does a compiler sometimes eliminate a stack frame?
3. How does a conditional branch implement an if statement?
4. Why can the same C source produce different assembly at different optimization levels?

## Further study

The official Bomb Lab practices disassembly and debugging. The Attack Lab explores stack discipline and unsafe memory behavior. This repository does not reproduce those assignments.

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
