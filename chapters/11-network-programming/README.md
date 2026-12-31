# Chapter 11 — Network Programming

## The question

How do two programs communicate when they run in different processes or on different machines?

## Learning objectives

- Explain client/server roles and the socket lifecycle.
- Understand socket, bind, listen, accept, connect, recv, and send.
- Distinguish TCP byte streams from message-oriented protocols.
- Recognize address resolution, ports, and network byte order.
- Handle partial reads, partial writes, and connection closure.

## Experiment

Run `make ch11`. In terminal 1 run `./build/ch11-server`; in terminal 2 run `./build/ch11-client`. The server listens on TCP port 8080, accepts one local client, echoes received bytes, and exits.

## Mental model

A server creates a socket, binds it to a local address, listens, and accepts connections. A client creates a socket and connects. TCP provides a reliable ordered byte stream, not application message boundaries: one send does not necessarily correspond to one recv. Real protocols need framing, size limits, timeouts, and error handling.

## Check your understanding

1. Why can one recv return fewer bytes than the sender passed to send?
2. What is the difference between a listening socket and a connected socket?
3. Why do protocols define byte order and message framing?
4. What changes when a server handles many clients concurrently?

## Further study

The official Proxy Lab combines networking, I/O, caching, process control, and concurrency. It is an integrative project after Chapters 10–12.

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
