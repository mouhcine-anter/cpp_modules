# C++ Modules (00–09)

> The full **C++ journey** at 1337 (42 Network) — ten modules taking C++ from the basics to templates, the STL, and containers. Each module is a set of exercises introducing one family of concepts.

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Standard](https://img.shields.io/badge/standard-C%2B%2B98-004482?style=flat-square)
![1337](https://img.shields.io/badge/1337-42%20Network-000000?style=flat-square)

## Overview

This repository collects all ten C++ modules in one place (`cpp00` → `cpp09`), each in its own folder with its exercises (`ex00`, `ex01`, …). The modules build on one another, moving from first classes to orthodox canonical form, inheritance and polymorphism, exceptions, templates, and finally the STL containers and algorithms. All code follows the **C++98** standard required by the curriculum.

## The modules

| Module | Theme | Key concepts |
|--------|-------|--------------|
| **cpp00** | Namespaces, classes, I/O | classes, member functions, `std::cout`, a first "phonebook" |
| **cpp01** | Memory & references | `new`/`delete`, references, pointers to members, file streams |
| **cpp02** | Ad-hoc polymorphism & OCF | **orthodox canonical form**, operator overloading, a fixed-point class |
| **cpp03** | Inheritance | base/derived classes, the "diamond" ClapTrap family |
| **cpp04** | Subtype polymorphism | virtual functions, **abstract classes**, interfaces, deep copy |
| **cpp05** | Exceptions | `try/catch`, custom exception classes, the Bureaucrat/Form chain |
| **cpp06** | Casting | `static_cast`, `reinterpret_cast`, `dynamic_cast`, type conversion |
| **cpp07** | Templates | function & class templates, generic utilities |
| **cpp08** | Templated containers & algorithms | iterators, `<algorithm>`, a span container |
| **cpp09** | STL | real **STL containers** (`map`, `stack`, `list`, `vector`) across three applications |

## Build & run

Each exercise is self-contained with its own `Makefile`:

```bash
git clone https://github.com/mouhcine-anter/cpp_modules.git
cd cpp_modules/cpp02/ex00
make
./a.out        # (binary name varies per exercise)
```

## What I learned

- **Object-oriented design** in C++: encapsulation, the orthodox canonical form, and resource ownership.
- **Inheritance and polymorphism**, including abstract base classes and virtual dispatch.
- Safe **error handling** with exceptions, and the four C++ **cast** operators.
- **Generic programming** with templates, then the **STL** — containers, iterators, and algorithms.
- Writing clean, standard-compliant **C++98** throughout.

## Tech

`C++98` · `OOP` · `templates` · `STL` · `Make`

---

**Author:** Mouhcine Anter
[LinkedIn](https://www.linkedin.com/in/mouhcine-anter-bb9b712b6/) · [GitHub](https://github.com/mouhcine-anter)

<sub>Built as part of the 1337 (42 Network) curriculum.</sub>
