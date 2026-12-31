# Computer Systems: A Programmer's Perspective — Study Lab

A chapter-by-chapter, hands-on study repository for CS:APP, 3rd Edition, by Randal E. Bryant and David R. O'Hallaron.

> What actually happens between writing a program and the computer executing it?

This repository follows the book's 12-chapter structure and connects C programs to machine instructions, processor behavior, memory, operating-system services, networking, and concurrency. The explanations and code are original study material, not a reproduction of the textbook or official course labs.

[中文说明](#中文说明) · [Chapters](#chapters) · [Quick start](#quick-start) · [Official resources](#official-resources)

## What this repository is

Each chapter combines a mental model, core concepts, a runnable experiment, observation tools, and questions for checking understanding. The main implementation language is C. A Linux x86-64 environment is recommended because the third edition focuses on x86-64 machine code.

## Chapters

### Part I — Program Structure and Execution

| Chapter | Topic | Main experiment |
|---|---|---|
| [01](chapters/01-tour-of-computer-systems/) | A Tour of Computer Systems | Follow C through preprocessing, compilation, assembly, linking, and execution |
| [02](chapters/02-representing-information/) | Representing and Manipulating Information | Inspect integer bits and IEEE-754 floating-point representation |
| [03](chapters/03-machine-level-programs/) | Machine-Level Representation of Programs | Compare C control flow, function calls, stack frames, and assembly |
| [04](chapters/04-processor-architecture/) | Processor Architecture | Read a Y86-64 program and trace instruction execution |
| [05](chapters/05-optimizing-performance/) | Optimizing Program Performance | Measure a baseline loop and an unrolled version |
| [06](chapters/06-memory-hierarchy/) | The Memory Hierarchy | Simulate a set-associative cache and reason about locality |

### Part II — Running Programs on a System

| Chapter | Topic | Main experiment |
|---|---|---|
| [07](chapters/07-linking/) | Linking | Build a multi-file C program and inspect symbols and relocations |
| [08](chapters/08-exceptional-control-flow/) | Exceptional Control Flow | Observe process creation, exec, exit status, and waitpid |
| [09](chapters/09-virtual-memory/) | Virtual Memory | Compare process memory regions and use mmap |

### Part III — Interaction and Communication Between Programs

| Chapter | Topic | Main experiment |
|---|---|---|
| [10](chapters/10-system-level-io/) | System-Level I/O | Implement robust file copy with open, read, and write |
| [11](chapters/11-network-programming/) | Network Programming | Run a TCP echo server and client |
| [12](chapters/12-concurrent-programming/) | Concurrent Programming | Share state safely between POSIX threads |

## Quick start

### Recommended environment

- Linux on x86-64, or Windows 10/11 with WSL2 + Ubuntu.
- GCC or Clang, GNU binutils, GNU Make.
- Python 3.10+ for the cache simulator.
- POSIX APIs and pthreads for Chapters 8–12.

On Windows, open an Ubuntu WSL2 terminal and install the basic toolchain:

~~~sh
sudo apt update
sudo apt install build-essential gdb binutils make python3
~~~

Check the environment:

~~~sh
uname -m
cc --version
make --version
python3 --version
~~~

The expected architecture for x86-64 examples is x86_64.

### Build the C examples

From the repository root:

~~~sh
make all
~~~

Build an individual chapter:

~~~sh
make ch02
make ch07
make ch11
~~~

Run a resulting program:

~~~sh
./build/ch02-bits
./build/ch11-server
~~~

For Chapter 1:

~~~sh
sh chapters/01-tour-of-computer-systems/inspect.sh
~~~

For Chapter 6:

~~~sh
python3 chapters/06-memory-hierarchy/cache_sim.py -s 1 -E 1 -b 3 0x0 0x8 0x10 0x0 0x20 0x8
~~~

For Chapter 4, use the Y86-64 tools supplied with the official CS:APP materials to assemble and simulate sum.ys.

## A useful way to study

Read a chapter, predict what the program or machine should do, run the experiment, inspect the evidence, and explain any mismatch. Do not treat output as proof of a general rule: compiler version, optimization level, operating system, ABI, and hardware can change what you observe. Separate language guarantees from common implementation behavior.

See [docs/learning-plan.md](docs/learning-plan.md) for a suggested sequence and [docs/concept-map.md](docs/concept-map.md) for connections across chapters.

## Official resources

- [Pearson — CS:APP, 3rd Edition](https://www.pearson.com/en-us/subject-catalog/p/computer-systems-a-programmers-perspective/P200000003479/9780138105396)
- [CMU CS:APP3e — Table of Contents and Preface](https://csapp.cs.cmu.edu/3e/toc.html)
- [CMU CS:APP3e — Official Lab Assignments](https://csapp.cs.cmu.edu/3e/labs.html)

The official labs are separate course materials. This repository does not include their handouts, solutions, binaries, or test files. Follow the official site's access and licensing terms.

## Scope and licensing

This repository is an independent set of notes and teaching examples inspired by the publicly listed chapter structure of CS:APP 3e. It is not affiliated with or endorsed by the authors, Carnegie Mellon University, or Pearson. The textbook remains the authoritative source.

The original multi-language Hello World examples have been retained in [archive/hello-world](archive/hello-world/). See [LICENSE](LICENSE) for the license applying to this repository's original contributions.

---

## 中文说明

本仓库以《深入理解计算机系统》（CS:APP 第三版）的 12 章为主线，目标不是复述教材，而是建立一条可以通过代码和实验验证的知识链：

**程序如何表示信息 → 如何被编译和执行 → CPU 如何运行指令 → 数据如何经过存储层次 → 程序如何被操作系统装载和管理 → 程序如何通过 I/O、网络与并发协作。**

每章都尽量包含知识模型、核心概念、可运行实验、观察工具和思考问题。主语言为 C，实验环境以 Linux x86-64 为准。Windows 用户建议使用 WSL2 + Ubuntu。

原有 Hello World 多语言示例已迁移至归档目录。这里的代码与讲解均为独立编写，不替代教材，也不复制 CMU 官方实验材料。
