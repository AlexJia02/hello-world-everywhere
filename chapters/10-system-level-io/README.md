# Chapter 10 — System-Level I/O

## The question

How does a program exchange bytes with files, terminals, and other I/O endpoints?

## Learning objectives

- Explain file descriptors and the relationship between processes and open files.
- Use open, read, write, and close.
- Handle partial reads and writes correctly.
- Understand why system calls can be interrupted.
- Distinguish low-level Unix I/O from buffered standard I/O.

## Experiment

Run `make ch10 && ./build/ch10-io-copy input.bin output.bin && cmp input.bin output.bin`. The example copies a file using a fixed-size buffer and system calls, handling interrupted calls and partial writes.

## Mental model

A successful read may return fewer bytes than requested; write may also transfer only part of a buffer. Robust code loops until the requested data has been transferred or an error occurs. File descriptors 0, 1, and 2 conventionally refer to standard input, output, and error.

## Check your understanding

1. Why is one call to write not guaranteed to write an entire buffer?
2. What does a return value of zero from read mean?
3. What should a program do when a system call fails with EINTR?
4. How do file descriptors support pipes and network sockets?

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
