# Chapter 1 — A Tour of Computer Systems

## The question

What happens after a programmer saves a source file and runs it?

## Learning objectives

- Distinguish source code, assembly, relocatable object files, executables, and processes.
- Explain the roles of compiler, assembler, linker, loader, CPU, memory, and operating system.
- Recognize that program behavior emerges from several layers working together.
- Use inspection tools instead of treating compilation as a black box.

## Experiment

Run `sh chapters/01-tour-of-computer-systems/inspect.sh`. The script asks the compiler to stop after preprocessing, compilation to assembly, assembly, and linking. It then inspects artifacts with file, readelf, and objdump when available.

## Mental model

A source program is not executed directly by the CPU. A toolchain translates it into machine instructions and combines it with runtime and library components. When it starts, the operating system creates a process with an address space and execution context. Interpreters, JIT compilers, dynamic loaders, and embedded systems add different paths.

## Check your understanding

1. Why can the compiler produce an object file that is not yet an executable?
2. What information does a linker need to resolve an external function?
3. What changes when an executable becomes a running process?
4. Which parts of the pipeline are toolchain responsibilities, and which require operating-system services?

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
