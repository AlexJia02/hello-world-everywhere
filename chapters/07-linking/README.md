# Chapter 7 — Linking

## The question

How can separately compiled source files become one executable, and how are references between them resolved?

## Learning objectives

- Distinguish source files, object files, static libraries, shared libraries, and executables.
- Explain symbols, symbol tables, relocation entries, and symbol resolution.
- Understand the difference between a declaration and a definition.
- Use nm, readelf, and objdump to inspect object files.

## Experiment

Run `make ch07 && ./build/ch07-linking`. Then compile main.c and math_ops.c separately with `cc -c`, inspect main.o using nm and readelf -r, and link the object files.

## Mental model

The compiler handles each translation unit independently. The linker resolves external symbols and adjusts addresses through relocation. A static library is an archive of object files; a shared object is mapped into a process and participates in dynamic linking.

## Check your understanding

1. Why can compilation succeed while linking fails with an undefined reference?
2. What information does a relocation entry preserve?
3. How does a shared library differ from statically copying its code into an executable?
4. What problems can arise from duplicate global symbol definitions?

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
