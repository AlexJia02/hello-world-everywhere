# Chapter 4 — Processor Architecture

## The question

How does a processor implement an instruction set, and how do the stages of instruction processing interact?

## Learning objectives

- Identify programmer-visible state: registers, condition codes, program counter, and memory.
- Explain instruction fetch, decode, execute, memory access, write-back, and PC update.
- Distinguish instruction-set architecture from microarchitecture.
- Understand why data hazards, control hazards, and forwarding matter in a pipeline.
- Relate cycles per element to both the processor and the code being executed.

## Experiment

Open sum.ys and trace it by hand. Use the Y86-64 assembler and simulator distributed with the official CS:APP materials to assemble and step through it; consult that package's simulator guide.

## Mental model

An ISA specifies the contract visible to machine-code programs. A microarchitecture is one way to implement that contract. A pipeline overlaps work on multiple instructions, improving throughput when stages remain busy; dependencies and branches can require forwarding, stalling, or flushing.

## Check your understanding

1. Why can two processors implement the same ISA but have different performance?
2. What is the difference between latency and throughput?
3. Why does a load followed by an instruction using the loaded value create a data dependency?
4. What work is done by forwarding, stalling, and branch prediction?

## Further study

The official Architecture Lab uses Y86-64 and asks students to optimize a copy routine while reasoning about a pipelined processor.

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
