# Chapter 2 — Representing and Manipulating Information

## The question

How can a finite sequence of bits represent signed integers, unsigned integers, addresses, characters, and floating-point values?

## Learning objectives

- Convert between hexadecimal, binary, and decimal representations.
- Explain unsigned arithmetic and two's-complement signed representation.
- Distinguish logical shifts from arithmetic right shifts.
- Understand masks, bitwise operations, byte ordering, and data sizes.
- Recognize the structure and limitations of IEEE-754 floating-point values.

## Experiment

Run `make ch02 && ./build/ch02-bits`. The program prints an integer as bits, demonstrates masks and shifts, and copies a floating-point object's representation into an integer with memcpy.

## Mental model

Bits are patterns; types define interpretation. Unsigned w-bit arithmetic wraps modulo 2^w. Two's complement maps signed integers onto fixed-width bit patterns. IEEE-754 uses sign, exponent, and fraction fields. Avoid undefined behavior such as signed overflow or shifting by at least the operand width.

## Check your understanding

1. Why does the same 32-bit pattern have both signed and unsigned interpretations?
2. Why is unsigned wraparound defined while signed overflow is not?
3. What information is lost when a real number is rounded to a finite floating-point format?
4. Why does endianness matter when bytes are transferred between machines?

## Connection to the system

Relate this chapter to the previous and following chapters. Keep separate what the programming language guarantees, what the machine architecture specifies, what the operating system provides, and what a particular implementation happens to do.
