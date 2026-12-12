# Lecture 1 — Basic Algorithms

Every file is standalone and compiles with:

    g++ -std=c++17 -O2 -o out file.cpp && ./out

| File | Topic | What it is |
|------|-------|------------|
| `01_gcd.cpp` | Greatest common divisor | Includes brute-force and recursive Euclidean implementations; `main` uses the iterative Euclidean algorithm |
| `02_binary_exponentiation.cpp` | Binary exponentiation | Computes an integer power using the recursive implementation |
| `03_sieve.cpp` | Sieve of Eratosthenes | Prints all prime numbers up to the input limit |
| `04_prime_factorization.cpp` | Prime factorization | Prints the prime factors of a positive integer |
| `05_stack_stl.cpp` | `std::stack` | Demonstrates stack operations with hard-coded values |

## Examples

### `01_gcd.cpp`

Input:

    48 18

Output:

    6

### `02_binary_exponentiation.cpp`

Input:

    2 10

Output:

    1024

### `03_sieve.cpp`

Input:

    20

Output:

    2 3 5 7 11 13 17 19

### `04_prime_factorization.cpp`

Input:

    360

Output:

    2 2 2 3 3 5

### `05_stack_stl.cpp`

Input: none; the values are hard-coded.

Output:

    1
    15
    2
    0
