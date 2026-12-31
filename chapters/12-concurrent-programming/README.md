# Chapter 12 — Concurrent Programming

## The question

How can multiple flows of control make progress within one process, and how do they coordinate access to shared state?

## Learning objectives

- Distinguish concurrency from parallelism.
- Explain process-based and thread-based concurrency.
- Understand race conditions, critical sections, mutual exclusion, and deadlock.
- Use POSIX threads and mutexes.
- Recognize why unsynchronized conflicting accesses are not a valid way to coordinate a program.

## Experiment

Run `make ch12 && ./build/ch12-threads`. Two threads increment a shared counter. A mutex protects the critical section, so the final count is deterministic.

## Mental model

A race condition occurs when behavior depends on relative timing. A critical section accesses shared state and must obey a synchronization rule. A mutex provides mutual exclusion. Synchronization has a cost; identify shared invariants and choose the simplest correct strategy.

## Check your understanding

1. Why is a shared counter not automatically safe just because an increment looks like one operation in C?
2. What is the difference between mutual exclusion and condition synchronization?
3. How can lock ordering create deadlock?
4. Why can more threads make a program slower?

## Further study

The official Proxy Lab brings together networking, I/O, caching, and concurrency.

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
