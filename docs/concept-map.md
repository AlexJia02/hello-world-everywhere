# CS:APP Concept Map

The chapters are arranged as a sequence, but the concepts form a connected system.

~~~text
C source and data
   |
   v
Representation of information (Ch. 2)
   |
   v
Compiler and machine instructions (Ch. 3)
   |
   v
ISA and processor implementation (Ch. 4)
   |
   v
Performance and locality (Ch. 5-6)
   |
   v
Object files, symbols, relocation, executable (Ch. 7)
   |
   v
Processes and control flow (Ch. 8)
   |
   v
Virtual address spaces and memory mapping (Ch. 9)
   |
   v
System calls and file descriptors (Ch. 10)
   |
   v
Sockets and network protocols (Ch. 11)
   |
   v
Threads, synchronization, and shared state (Ch. 12)
~~~

## Four perspectives to keep separate

1. Programming-language semantics — what the source language guarantees.
2. Machine architecture — what instructions and architectural state exist.
3. Operating-system abstractions — processes, virtual memory, files, sockets, and scheduling.
4. Implementation behavior — compiler choices, ABI details, kernel policies, and hardware performance.

A good systems explanation identifies which layer supports each claim. C defines the meaning of an expression; the compiler chooses instructions; the ISA defines those instructions; the CPU implements them; the operating system provides process and I/O services.

## Cross-chapter examples

- A pointer begins as a typed C value (Ch. 2), is represented in registers and memory (Ch. 3), refers to a virtual address (Ch. 9), and may trigger address translation and a page fault when dereferenced.
- A function call is represented by machine instructions and a calling convention (Ch. 3), executes through a processor pipeline (Ch. 4), and can be affected by cache misses (Ch. 6).
- A network server receives bytes through sockets (Ch. 11), which are file descriptors backed by kernel objects (Ch. 10), and uses threads or processes to handle multiple clients (Ch. 8 and Ch. 12).
- A linked executable (Ch. 7) is loaded into a process address space (Ch. 9), then scheduled and controlled by the operating system (Ch. 8).

## A systems debugging checklist

- Is the source-level operation defined by the language?
- What types and bit representations are involved?
- What machine instructions were generated?
- What does the ABI require?
- What process, memory, or file-descriptor state exists?
- Is I/O partial, buffered, or interrupted?
- Is shared state synchronized?
- What evidence can a debugger, disassembler, trace, or benchmark provide?
