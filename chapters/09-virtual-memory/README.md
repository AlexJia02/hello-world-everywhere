# Chapter 9 — Virtual Memory

## The question

Why does each process appear to have its own large, private address space even though physical memory is shared?

## Learning objectives

- Distinguish virtual addresses from physical addresses.
- Explain pages, page tables, page faults, and address translation.
- Describe broad regions of a process address space.
- Understand how memory protection isolates processes.
- Recognize the role of mmap in mapping files or anonymous memory.

## Experiment

Run `make ch09 && ./build/ch09-address-space`. It prints addresses of global, stack, heap, and anonymous-mapping objects. These are virtual addresses; values vary by system, compiler, loader, and security configuration.

## Mental model

Hardware translates virtual addresses using page-table structures maintained by the operating system. Translation also enforces permissions. A page fault means an access cannot be completed under the current mapping and permissions; it does not always mean a fatal program bug. Address-space layout randomization changes addresses across runs.

## Check your understanding

1. What problem does virtual memory solve beyond providing more address space?
2. Why are page permissions important?
3. What is the difference between a page fault and a segmentation fault message?
4. How can two processes map the same physical page while retaining separate virtual addresses?

## Further study

The official Malloc Lab explores dynamic allocation and the trade-off between space utilization and speed.

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
