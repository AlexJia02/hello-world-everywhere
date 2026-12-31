# Chapter 6 — The Memory Hierarchy

## The question

Why does accessing one memory location sometimes take much longer than accessing another?

## Learning objectives

- Explain the roles of registers, caches, main memory, and secondary storage.
- Distinguish cache lines, sets, ways, tags, hits, misses, and evictions.
- Calculate set-index and tag fields from an address.
- Explain temporal and spatial locality.
- Predict how access order affects cache behavior.

## Experiment

Run `python3 chapters/06-memory-hierarchy/cache_sim.py -s 1 -E 1 -b 3 0x0 0x8 0x10 0x0 0x20 0x8`. Here s is set-index bits, E is lines per set, and b is block-offset bits. The simulator uses LRU; it is an educational model, not a cycle-accurate modern CPU cache.

## Mental model

For address A, the low b bits are the block offset, the next s bits are the set index, and the remaining high bits form the tag. A matching valid tag in the selected set is a hit; otherwise the access misses and may evict a line.

## Check your understanding

1. What is the difference between a compulsory, capacity, and conflict miss?
2. Why does spatial locality make sequential array traversal efficient?
3. Why can a larger cache still miss frequently?
4. What is the relationship between block size and cache-line utilization?

## Further study

The official Cache Lab asks students to build a cache simulator and optimize a matrix-transpose kernel.

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
