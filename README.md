# Algorithms and Data Structures I

Programming exercises in C and C++ developed throughout the Algorithms and Data Structures I (AED I) course of the Computer Science program at PUC Minas, Brazil, during the second semester of 2026.

This repository documents my progression from programming fundamentals to structured programming, object-oriented programming, and introductory data structures.

## Repository organization

- [C/](C/) — ED01–ED10: C programming exercises and the supporting `io.h` header.
- [CPP/](CPP/) — ED11–ED16: C++ exercises, grouped by study guide with their respective header files.

## Study guides

| Guide | Language | Main topics |
| --- | --- | --- |
| [ED01](C/aed_ed01.c) | C | Data types and sequential programming |
| [ED02](C/aed_ed02.c) | C | Conditional structures |
| [ED03](C/aed_ed03.c) | C | Loops and repetition |
| [ED04](C/aed_ed04.c) | C | Functions and procedural abstraction |
| [ED05](C/aed_ed05.c) | C | File handling |
| [ED06](C/aed_ed06.c) | C | Arrays and basic data operations |
| [ED07](C/aed_ed07.c) | C | Arrays and data processing |
| [ED08](C/aed_ed08.c) | C | Array filtering, searching and statistics |
| [ED09](C/aed_ed09.c) | C | Matrices and diagonal operations |
| [ED10](C/aed_ed10.c) | C | Structs, arrays and matrix operations |
| [ED11](CPP/ED11/) | C++ | Array classes, searching and sorting |
| [ED12](CPP/ED12/) | C++ | Matrix classes and operations |
| [ED13](CPP/ED13/) | C++ | Contact classes, validation and file I/O |
| [ED14](CPP/ED14/) | C++ | String manipulation and basic encoding |
| [ED15](CPP/ED15/) | C++ | Stack operations and manipulation |
| [ED16](CPP/ED16/) | C++ | Stacks, queues and exception handling |

## Tools and technologies

- C and C++
- GCC / G++
- Visual Studio Code
- Git and GitHub

## Compiling and running

Clone the repository:

```bash
git clone https://github.com/antonio-mourao1402/AED-1.git
cd AED-1
```

Each study guide is a separate program and should be compiled individually. For example:

**C (Windows with GCC):**

```powershell
cd C
gcc aed_ed01.c -o ed01.exe -lm
.\ed01.exe
```

**C++ (Windows with G++):**

```powershell
cd CPP/ED11
g++ -std=c++17 aed_ed11.cpp -o ed11.exe
.\ed11.exe
```

On Linux or macOS, use `-o ed01` or `-o ed11` and run the executable with `./ed01` or `./ed11`. Run programs from the corresponding directory so that relative file paths resolve correctly. Some exercises require input files or user input.

## Development notes

These are academic exercises, preserved as a record of learning rather than production-ready software. ED04, ED06 and ED07 have known compilation issues in their original source versions. All other guides compiled successfully using GCC/G++ in a Linux environment; individual exercise behavior and cross-platform compatibility have not been fully tested.

## Author

**Antonio Mourao** — Computer Science student at PUC Minas.

[GitHub profile](https://github.com/antonio-mourao1402)
