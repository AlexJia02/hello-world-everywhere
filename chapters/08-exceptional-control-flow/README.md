# Chapter 8 — Exceptional Control Flow

## The question

How can a system change its normal sequence of execution?

## Learning objectives

- Distinguish exceptions, interrupts, traps, and faults conceptually.
- Explain processes as abstractions for running programs.
- Understand process creation with fork, program replacement with exec, and child collection with waitpid.
- Recognize how signals notify a process of asynchronous events.
- Understand why process state and control flow are separate concepts.

## Experiment

Run `make ch08 && ./build/ch08-fork-wait`. The parent creates a child; the child replaces its program image with a shell command using execlp; the parent waits and inspects the child's exit status.

## Mental model

fork creates a new process. exec replaces the calling process's program image; it does not create a new process. waitpid lets a parent collect a child's termination status. Multiple processes can run the same executable with different states and address spaces.

## Check your understanding

1. Why does a parent need to reap terminated children?
2. What is the difference between a process and a thread?
3. Why is a signal handler's execution context unusual?
4. What does a context switch save and restore?

## Further study

The official Shell Lab asks students to implement a small Unix shell with job control, tying processes and signals to application-level behavior.

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
