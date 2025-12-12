# PR-5 – Assortment (C Arrays)

This repository contains solutions of **PR-5: Assortment** written in **C language**.  
The aim of this practical is to practice **loops**, **1D array**, and **2D array** operations.

---

## Project Overview

- **Language:** C  
- **Topics Used:**
  - 1D & 2D Arrays  
  - Nested loops  
  - Conditional statements  
- **Total Questions:** 4  

Each question is written in a **separate C file** (for example: `q1.c`, `q2.c`, `q3.c`, `q4.c`).

---

## Problem Statements

### Q1. Negative Elements in 1D Array

> Develop a program that finds all the **negative elements** from a given 1D array.

**Logic (short idea):**

1. Read the size of the array `n`.
2. Read `n` elements into an integer array.
3. Traverse the array and print only those elements which are `< 0`.

---

### Q2. Largest Element in 2D Array

> Develop a program to find the **largest element** from a given 2D array.

**Logic (short idea):**

1. Read number of rows `r` and columns `c`.
2. Read all elements of the `r x c` matrix.
3. Assume the first element is `max`.
4. Compare every element with `max` and update if a bigger value is found.
5. Print the final `max` value.

---

### Q3. Transpose of 2D Array

> Develop a program to find the **transpose matrix** of a given 2D array.

**Logic (short idea):**

1. Read `r` and `c` of the matrix.
2. Read all elements into `a[r][c]`.
3. Create another matrix `t[c][r]`.
4. For every element `a[i][j]`, store it as `t[j][i]`.
5. Print the transpose matrix.

---

### Q4. Sum of Elements in Row & Column of 2D Array

> Develop a program to print and find the **sum of all elements of a given row & column** from a 2D array.

**Logic (short idea):**

1. Read `r` and `c`.
2. Read all elements of the matrix.
3. Ask the user for **row number** and calculate:
   - Print all elements of that row.
   - Find the sum of that row.
4. Ask the user for **column number** and calculate:
   - Print all elements of that column.
   - Find the sum of that column.

---

## Folder / File Structure (example)

```text
.
├── q1_negative_elements.c        // Q1: Negative elements in 1D array
├── q2_largest_element_2d.c       // Q2: Largest element in 2D array
├── q3_transpose_2d.c             // Q3: Transpose of 2D array
├── q4_sum_row_column_2d.c        // Q4: Sum of elements of row & column
└── README.md
