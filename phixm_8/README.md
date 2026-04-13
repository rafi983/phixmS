# phixm_8

A small collection of standalone C++ console programs, likely written as competitive-programming or problem-solving exercises.

Each source file contains its own `main()` function and can be compiled independently. There is no shared library code and no build system checked into the repository, so the simplest workflow is to compile the file you want to run.

## Contents

- [Project overview](#project-overview)
- [Repository structure](#repository-structure)
- [Requirements](#requirements)
- [How to build](#how-to-build)
- [How to run](#how-to-run)
- [Program reference](#program-reference)
  - [`adventure.cpp`](#adventurecpp)
  - [`make_it.cpp`](#make_itcpp)
  - [`pile_of_word.cpp`](#pile_of_wordcpp)
  - [`tetranacci_number_I.cpp`](#tetranacci_number_icpp)
  - [`tetranacci_number_II.cpp`](#tetranacci_number_iicpp)
- [Notes and limitations](#notes-and-limitations)

## Project overview

This repository contains five independent C++ programs:

1. **0/1 knapsack solver** using dynamic programming
2. **Simple divisibility check** over multiple test cases
3. **Anagram / character-frequency comparison** for lowercase words
4. **Tetranacci number** using recursion with memoization
5. **Tetranacci number** using an iterative rolling-state approach

These are best treated as individual exercises rather than one combined application.

## Repository structure

| File | Purpose | Core technique |
| --- | --- | --- |
| `adventure.cpp` | Computes the maximum total value that fits inside a capacity limit | 1D dynamic programming for 0/1 knapsack |
| `make_it.cpp` | Prints `YES` or `NO` based on whether a number is divisible by 3 | Modulo arithmetic |
| `pile_of_word.cpp` | Checks whether two same-length lowercase strings contain the same letters | Frequency counting |
| `tetranacci_number_I.cpp` | Computes the nth Tetranacci number recursively with memoization | Top-down DP |
| `tetranacci_number_II.cpp` | Computes the nth Tetranacci number iteratively | Bottom-up rolling variables |

## Requirements

You only need a C++ compiler with C++11-or-later support.

Common options:

- **g++** (MinGW/MSYS2 on Windows, GCC on Linux)
- **clang++**
- **MSVC** (`cl`) with minor command syntax changes

The code uses standard library headers only:

- `<iostream>`
- `<vector>`
- `<string>`

## How to build

### Option 1: Compile one program at a time with `g++`

From the repository root:

```powershell
g++ -std=c++17 -O2 -Wall -Wextra -o adventure adventure.cpp
g++ -std=c++17 -O2 -Wall -Wextra -o make_it make_it.cpp
g++ -std=c++17 -O2 -Wall -Wextra -o pile_of_word pile_of_word.cpp
g++ -std=c++17 -O2 -Wall -Wextra -o tetranacci_number_I tetranacci_number_I.cpp
g++ -std=c++17 -O2 -Wall -Wextra -o tetranacci_number_II tetranacci_number_II.cpp
```

### Option 2: Compile all `.cpp` files in a PowerShell loop

```powershell
Get-ChildItem *.cpp | ForEach-Object {
    $name = [System.IO.Path]::GetFileNameWithoutExtension($_.Name)
    g++ -std=c++17 -O2 -Wall -Wextra $_.Name -o $name
}
```

### Option 3: Example with `clang++`

```powershell
clang++ -std=c++17 -O2 -Wall -Wextra adventure.cpp -o adventure
```

## How to run

Each program reads from standard input and writes to standard output.

Examples:

```powershell
.\adventure.exe
.\make_it.exe
.\pile_of_word.exe
.\tetranacci_number_I.exe
.\tetranacci_number_II.exe
```

You can also pipe input from a file:

```powershell
Get-Content input.txt | .\adventure.exe
```

---

## Program reference

## `adventure.cpp`

### What it does

This program solves a **0/1 knapsack** style problem for multiple test cases.

For each test case, it reads:

- `n`: number of items
- `capacity`: maximum allowed weight
- `n` item weights
- `n` item values

It then prints the **maximum total value** achievable without exceeding the capacity.

### Input format

```text
t
n capacity
w1 w2 ... wn
v1 v2 ... vn
(repeated t times)
```

### Output format

For each test case, prints one number: the best achievable total value.

### Approach

The implementation uses a **1D dynamic programming array**:

- `dp[x]` stores the best value achievable with capacity `x`
- capacities are processed in descending order for each item
- descending traversal ensures each item is used at most once

### Complexity

- **Time:** `O(n * capacity)` per test case
- **Space:** `O(capacity)`

### Example

Input:

```text
1
3 5
2 3 4
4 5 10
```

Output:

```text
10
```

Explanation: with capacity `5`, taking the item of weight `4` and value `10` gives the best result.

---

## `make_it.cpp`

### What it does

This program processes `t` test cases. For each integer `n`:

- prints `NO` if `n` is divisible by `3`
- otherwise prints `YES`

### Input format

```text
t
n1
n2
...
nt
```

### Output format

One line per test case containing either `YES` or `NO`.

### Approach

A direct divisibility test:

- if `n % 3 == 0` → `NO`
- else → `YES`

### Complexity

- **Time:** `O(t)`
- **Space:** `O(1)`

### Example

Input:

```text
4
1
3
10
12
```

Output:

```text
YES
NO
YES
NO
```

---

## `pile_of_word.cpp`

### What it does

This program checks whether two lowercase words are composed of the same multiset of letters.

In practice, it behaves like an **anagram check** with a strict length requirement.

For each test case:

- if the strings have different lengths, it prints `NO`
- otherwise it counts character frequencies and compares them
- if all frequencies match, it prints `YES`

### Input format

```text
t
a1 b1
a2 b2
...
at bt
```

### Output format

One result per test case: `YES` or `NO`.

### Important assumption

The implementation uses a frequency array of size `26` and indexes characters using `ch - 'a'`, so it assumes:

- all characters are lowercase English letters (`a` to `z`)
- inputs do not contain spaces inside the words

### Approach

- Count letters in the first string
- Subtract counts using the second string
- If every final count is zero, the words match

### Complexity

Let `m` be the string length.

- **Time:** `O(m)` per test case
- **Space:** `O(1)` because the frequency array size is fixed at 26

### Example

Input:

```text
3
abc bca
hello olleh
abc abd
```

Output:

```text
YES
YES
NO
```

---

## `tetranacci_number_I.cpp`

### What it does

This program computes the **nth Tetranacci number** using recursion with memoization.

The recurrence implemented is:

```text
T(0) = 0
T(1) = 1
T(2) = 1
T(3) = 2
T(n) = T(n-1) + T(n-2) + T(n-3) + T(n-4) for n >= 4
```

### Input format

```text
n
```

### Output format

A single integer: `T(n)`.

### Approach

- Base cases are returned directly
- A memoization vector stores previously computed values
- Recursive calls are reused instead of recomputed

### Complexity

- **Time:** `O(n)` distinct states
- **Space:** `O(n)` for the memo table, plus recursion stack depth up to `O(n)`

### Example

Input:

```text
6
```

Output:

```text
8
```

Sequence start:

```text
0, 1, 1, 2, 4, 8, 15, 29, ...
```

### When to use this version

Use this file if you want a clear demonstration of **top-down dynamic programming**.

---

## `tetranacci_number_II.cpp`

### What it does

This program computes the **nth Tetranacci number** iteratively.

It implements the same recurrence as `tetranacci_number_I.cpp`, but avoids recursion and stores only the last four values.

### Input format

```text
n
```

### Output format

A single integer: `T(n)`.

### Approach

The program maintains four rolling values:

- `t0 = T(n-4)`
- `t1 = T(n-3)`
- `t2 = T(n-2)`
- `t3 = T(n-1)`

For each step from `4` to `n`, it computes:

```text
current = t0 + t1 + t2 + t3
```

Then shifts the window forward.

### Complexity

- **Time:** `O(n)`
- **Space:** `O(1)`

### Example

Input:

```text
6
```

Output:

```text
8
```

### When to use this version

Use this file if you want the more memory-efficient and scalable approach.

---

## Notes and limitations

- There is **no single executable** for the whole repository; each `.cpp` file builds into its own program.
- No automated test suite or package/build manifest is currently included.
- `tetranacci_number_I.cpp` stores results in `int`, so it may overflow for sufficiently large `n`.
- `tetranacci_number_II.cpp` uses `unsigned long long`, which allows larger values but can still overflow for very large `n`.
- `pile_of_word.cpp` assumes lowercase English letters only.
- `adventure.cpp` may become slow or memory-heavy if the knapsack capacity is extremely large, because its dynamic programming array is sized to `capacity + 1`.

## Suggested workflow

If you're browsing this repository to study problem-solving techniques, a good order is:

1. `make_it.cpp` — simplest control flow
2. `pile_of_word.cpp` — fixed-size counting technique
3. `tetranacci_number_I.cpp` — recursive memoization
4. `tetranacci_number_II.cpp` — iterative optimization
5. `adventure.cpp` — classic dynamic programming pattern

## License

No license file is currently present in the repository. If you plan to share or reuse this code publicly, consider adding a license.

