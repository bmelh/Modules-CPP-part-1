# CPP Module 02 — Ad-hoc polymorphism, operators overload and Orthodox Canonical class form

This module introduces **fixed-point arithmetic** in C++ and deepens understanding of:

- Orthodox Canonical Form (constructor, copy constructor, assignment operator, destructor)
- Operator overloading
- Value semantics
- Const-correctness
- Static member functions

The project is split into three exercises (`ex00`, `ex01`, `ex02`) that progressively build a `Fixed` class.

---

## Repository structure

```text
CPP-Module-02/
├── ex00/
│   ├── Fixed.hpp
│   ├── Fixed.cpp
│   ├── main.cpp
│   └── Makefile
├── ex01/
│   ├── Fixed.hpp
│   ├── Fixed.cpp
│   ├── main.cpp
│   └── Makefile
├── ex02/
│   ├── Fixed.hpp
│   ├── Fixed.cpp
│   ├── main.cpp
│   └── Makefile
└── README.md
```

---

## Core concept: fixed-point representation

The `Fixed` class stores numbers as an integer raw value:

- `_fixedPointValue` stores the full fixed-point value
- `_fractionalBits` is set to `8`
- Scale factor is `1 << 8` = `256`

So:

- from int: `raw = int << 8`
- from float: `raw = roundf(float * 256)`
- to float: `raw / 256.0f`
- to int: `raw >> 8`

This gives deterministic precision for many operations while avoiding floating-point storage internally.

---

## Exercise overview

## ex00 — Canonical form + raw bits API

Implements the base `Fixed` class with:

- Default constructor
- Copy constructor
- Copy assignment operator
- Destructor
- `getRawBits()` / `setRawBits()`

Goal: learn class lifecycle and canonical form behavior.

Build and run:

```bash
cd CPP-Module-02/ex00 && make && ./fixed
```

---

## ex01 — Numeric conversions + stream output

Adds:

- `Fixed(const int)`
- `Fixed(const float)`
- `toInt()`
- `toFloat()`
- `operator<<` overload for printing as float

Goal: convert between raw fixed-point format and human-readable values.

Build and run:

```bash
cd CPP-Module-02/ex01 && make && ./fixed
```

---

## ex02 — Full operator overloading

Adds:

- Comparison operators: `> < >= <= == !=`
- Arithmetic operators: `+ - * /`
- Pre/post increment and decrement: `++x`, `x++`, `--x`, `x--`
- `min/max` static overloads for const and non-const references

Notable implementation details:

- Multiplication uses widened intermediate type (`long`) then rescales by shifting right 8 bits.
- Division shifts left before dividing to preserve fixed-point precision.
- Division-by-zero is handled defensively (returns 0 and prints a message).

Build and run:

```bash
cd CPP-Module-02/ex02 && make && ./fixed
```

---

## Example behaviors validated in `ex02/main.cpp`

The test program demonstrates:

- Subject-required checks (`a`, `b`, increment behavior, `Fixed::max`)
- Additional comparisons and arithmetic
- Negative and tiny values
- Const overload resolution for `min/max`
- Division by zero handling path

---

## Learning outcomes

By finishing this module, you practice:

- Designing a robust numeric class
- Implementing canonical form correctly
- Writing safe operator overloads
- Handling const/non-const APIs cleanly
- Understanding scaling and precision tradeoffs in fixed-point arithmetic

---

## Notes

- Compile with the provided `Makefile` in each exercise directory.
- Follow 42-style constraints (C++98, orthodox form, no forbidden STL usage depending on subject rules).
- If output includes constructor/destructor logs, that is expected in pedagogical implementations to observe object lifecycle.
