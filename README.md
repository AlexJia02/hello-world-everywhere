# Hello World, Everywhere

A small reference project showing how the same idea — printing **Hello, world!** — can be expressed across programming languages, execution environments, and programming paradigms.

The goal is not to build a large application. It is to use one tiny program to compare how computers receive instructions, represent data, compile or interpret code, and interact with the outside world.

## Languages and methods

| Area | Example | What it demonstrates |
|---|---|---|
| Systems programming | [C](C/hello.c), [C++](Cpp/hello.cpp) | Compiled programs and standard output |
| General-purpose languages | [Python](Python/hello.py), [Java](Java/HelloWorld.java), [JavaScript](JavaScript/hello.js), [Go](Go/hello.go), [Rust](Rust/main.rs) | Different language runtimes and toolchains |
| Scripting | [Bash](Shell/hello.sh) | Shell commands and process execution |
| Web | [HTML](Web/hello.html) | Text rendered by a browser |
| Database | [SQL](SQL/hello.sql) | A query returning a string value |
| Low-level programming | [x86-64 Linux assembly](Assembly/hello.asm) | A direct system call to write bytes |
| Programming paradigms | [Functional](Paradigms/functional.py), [Object-oriented](Paradigms/object_oriented.py) | Different ways to organize the same behavior |

## Run the examples

Run commands from the repository root.

### C
```sh
gcc C/hello.c -o hello-c
./hello-c
```

### C++
```sh
g++ Cpp/hello.cpp -o hello-cpp
./hello-cpp
```

### Python
```sh
python3 Python/hello.py
```

### Java
```sh
javac Java/HelloWorld.java
java -cp Java HelloWorld
```

### JavaScript (Node.js)
```sh
node JavaScript/hello.js
```

### Go
```sh
go run Go/hello.go
```

### Rust
```sh
rustc Rust/main.rs -o hello-rust
./hello-rust
```

### Bash
```sh
bash Shell/hello.sh
```

### HTML
Open [Web/hello.html](Web/hello.html) in a web browser.

### SQL
Run the statement in [SQL/hello.sql](SQL/hello.sql) in a database that supports standard string literals and a SELECT without FROM (for example, SQLite or PostgreSQL).

### x86-64 Linux assembly (NASM)
Requires NASM and a Linux x86-64 environment:
```sh
nasm -f elf64 Assembly/hello.asm -o hello.o
ld hello.o -o hello-asm
./hello-asm
```

## What is the same, and what changes?

At the conceptual level, every example expresses the same intent:

1. Represent the characters in memory (or as a string literal).
2. Ask some execution environment to produce visible output.
3. Terminate the program or finish the request.

The details differ. C and Rust are compiled to native machine code; Java commonly compiles to bytecode executed by the JVM; Python and JavaScript are commonly run by language runtimes; HTML is interpreted and rendered by a browser; SQL asks a database engine to return a value; and the assembly example invokes the Linux kernel directly through a system call.

## Scope and portability

These are intentionally minimal teaching examples, not production templates. Toolchain commands may vary by operating system and installed compiler/runtime. The assembly example is specifically for Linux on x86-64.

## License

This project is released under the MIT License. See [LICENSE](LICENSE).
