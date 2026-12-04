# Structured Programming Concepts — Complete Lab Plan (Lectures 1–60)

This folder contains the C programs and setup notes for **all 30 lab-plan ranges (1–2 through 59–60)** in the supplied Chitkara University handout for **26CSE0105 — Structured Programming Concepts**.

## Important numbering clarification

The PDF labels the lab activities by lecture ranges: **1–2, 3–4, 5–6, ... 59–60**. This archive includes every range from **Lecture 1 through Lecture 60**. There are 30 two-lecture lab entries, and some entries contain more than one subtask/program.

## Contents

- `01-02_Compiler_Setup`: compiler installation and first-run instructions.
- `03-04` through `59-60`: source code organized by the lecture range printed in the lab plan.
- Multiple `.c` files are included where a single lab range contains multiple tasks.
- `SOURCE_INDEX.md`: list of every C source file.
- `COMPILE_CHECK.md`: GCC compile results for every C source file.

## Compile and run

Install GCC (for example, MinGW-w64 on Windows) or use an IDE with a C compiler, such as Code::Blocks or Dev-C++.

For a normal source file, open a terminal in its folder and run:

```bash
gcc -std=c11 filename.c -o program
```

On Windows:

```powershell
.\program.exe
```

On Linux/macOS:

```bash
./program
```

For `17-18_Equations/equations.c`, which uses `sqrt()` from `math.h`, compile with:

```bash
gcc -std=c11 equations.c -o equations -lm
```

## Notes

- Each `.c` file is a separate program. Compile one source file at a time.
- The compiler setup activity is documented rather than represented as a C source file.
- Enter the inputs requested by each program when it runs.
- Fixed-size array/matrix programs display their supported limits and validate dimensions.
- The lab plan mentions `strrev()` among string operations. `strrev()` is not part of standard C, so the menu program implements an equivalent `reverse_string()` function for portable C11 compatibility. It also demonstrates the standard library functions `strlen`, `strcmp`, `strcpy`, and `strcat`.
- The equations in Lecture 17–18 are retained as interpreted from the supplied scan; see the comments inside `equations.c`.
