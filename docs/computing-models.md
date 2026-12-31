# A tiny program, several computing models

"Hello, world!" looks trivial, but each implementation sits at a different layer of a computer system.

## 1. Source code and translation

A programming language defines syntax and semantics. A compiler or interpreter translates those instructions into actions performed by a runtime or processor.

- **C / C++ / Rust:** typically compiled ahead of time to native machine code.
- **Java:** source is compiled to JVM bytecode; the Java Virtual Machine executes it.
- **Python:** commonly compiled to bytecode and executed by the Python virtual machine.
- **JavaScript:** executed by an engine such as V8, often using interpretation and just-in-time compilation.

These are common implementation models, not absolute rules for every implementation.

## 2. Operating-system boundary

Most programs do not directly control a physical display. They request services from an operating system or runtime. A terminal program commonly writes bytes to standard output (file descriptor 1 on POSIX systems). The terminal emulator then displays the resulting characters.

The assembly example makes this boundary explicit: it invokes the Linux x86-64 `write` system call, then `exit`. The C example instead calls a standard-library function; the library handles the lower-level details.

## 3. Different environments

- **Browser HTML:** the browser parses markup and paints a document.
- **SQL:** a database engine evaluates a query and returns a result set.
- **Shell:** the shell interprets commands and starts processes.
- **Native executable:** the operating system loader maps an executable into a process and begins execution.

These examples all produce a greeting, but they do not all perform the same kind of I/O.

## 4. Different ways to organize behavior

The examples in `Paradigms/` demonstrate three ways to structure the same result:

- **Functional style:** a function maps an input value to an output value; printing is kept at the program boundary.
- **Object-oriented style:** an object groups behavior behind a method.
- **Recursion:** a function calls itself to express repetition. This is intentionally illustrative; a loop would be more appropriate for a real countdown.

A paradigm is a way of organizing and reasoning about a program, not a separate programming language.

## 5. A useful mental model

Think of the complete path as:

```text
Human intent
    ↓
Source code
    ↓
Compiler / interpreter / browser / database engine
    ↓
Runtime, operating system, or processor
    ↓
Output device or returned result
```

The important lesson is that a short line of code is only the visible top of a larger execution system.
