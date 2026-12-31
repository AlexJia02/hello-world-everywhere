# Suggested Learning Plan

## Before starting

Be comfortable with basic C syntax, pointers, arrays, structs, functions, compiling a C program, and using a Linux shell. You do not need to know every operating-system or processor detail in advance; the purpose of this course is to build those connections.

## Pass 1 — Understand the machine-facing path

Chapters 1–3. Compile the examples and inspect the output. Spend time with hexadecimal arithmetic, pointers, stack frames, and generated assembly. Use a debugger rather than guessing.

Checkpoint: explain how a C function call is represented at the machine level.

## Pass 2 — Understand execution and performance

Chapters 4–6. Trace a small Y86-64 program, reason about pipeline dependencies, measure a simple kernel, and simulate cache accesses. Keep performance claims tied to evidence.

Checkpoint: explain how instruction-level behavior and memory locality affect execution time.

## Pass 3 — Understand the operating-system boundary

Chapters 7–10. Build a multi-file program, inspect symbols and relocations, create a child process, inspect virtual memory layout, and copy a file through system calls.

Checkpoint: explain how a program becomes a process and how that process requests operating-system services.

## Pass 4 — Connect programs

Chapters 11–12. Run the TCP echo example, then add message framing or multiple clients. Study synchronization and build a thread-safe shared-state example.

Checkpoint: explain how a network service receives data, schedules work, and protects shared state.

## Final review

For each chapter, write one page answering:
1. What problem does this mechanism solve?
2. What abstraction does it provide?
3. What lower-level mechanism supports that abstraction?
4. What invariants or failure modes must a programmer respect?
5. What experiment gave you the strongest evidence?

## Suggested extensions

- Complete official Data Lab, Bomb Lab, Attack Lab, Architecture Lab, Cache Lab, Shell Lab, Malloc Lab, and Proxy Lab where appropriate.
- Build a small shell after understanding processes and signals.
- Build a memory allocator after understanding virtual memory.
- Build a concurrent proxy after understanding I/O, sockets, and synchronization.

Use official CS:APP handouts and follow their stated access conditions. Do not substitute copied solutions for your own reasoning.
