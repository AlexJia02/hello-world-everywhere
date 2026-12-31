# Chapter 5 — Optimizing Program Performance

## The question

How can we make a program faster without changing what it computes?

## Learning objectives

- Distinguish algorithmic complexity from constant-factor optimization.
- Understand latency, throughput, cycles per element, and Amdahl's law.
- Recognize loop overhead, data dependencies, and instruction-level parallelism.
- Use compiler optimization levels and benchmark results critically.
- Explain why measurement must control for noise and compiler behavior.

## Experiment

Run `make ch05 && ./build/ch05-benchmark`. Compare repeated runs under -O0, -O2, and -O3. Inspect assembly before concluding that manual unrolling caused an improvement.

## Mental model

Optimization requires a correctness baseline, measurement, a bottleneck hypothesis, one controlled change, and remeasurement. A source-level change is not automatically faster: the compiler may already unroll or vectorize a loop, and memory behavior can dominate arithmetic.

## Check your understanding

1. Why is a faster result from one run weak evidence?
2. Why can a compiler already unroll or vectorize a loop?
3. What limits speedup if only part of a program is optimized?
4. How can memory latency hide or dominate arithmetic costs?

## Further study

The official Performance Lab asks students to optimize application kernels such as convolution or matrix transpose.

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
