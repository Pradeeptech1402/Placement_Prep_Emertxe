# 2DA06 — WAP to Multiply Two Matrices

- **Topic:** 2D Array
- **Level:** 2A
- **Difficulty:** Medium
- **Category:** Basic Matrix Operations

## Description

- main() reads two matrices A (R1 x C1) and B (R2 x C2) and prints their matrix product.
- Method Constraint: Before multiplying, validate that C1 equals R2. If the dimensions are not compatible, print 'Invalid matrix dimensions for multiplication.' and skip the multiplication.

**Pre-requisites:** Arrays, 2D Arrays, Nested Loops  
**Objective:** To understand matrix multiplication using nested loops and dimension compatibility checks.  
**Inputs:** First line: R1 and C1 for matrix A. Next R1 lines: C1 integers each. Next line: R2 and C2 for matrix B. Next R2 lines: C2 integers each.  
**Outputs:** `'Product Matrix:' followed by the R1 x C2 product matrix, or 'Invalid matrix dimensions for multiplication.' if C1 != R2.`

## Sample Execution

### Test Case 1
```text
Enter dimensions of first matrix: 2 3
Enter elements of first matrix:
1 2 3
4 5 6
Enter dimensions of second matrix: 3 2
Enter elements of second matrix:
7 8
9 10
11 12
Product Matrix:
58 64
139 154
```

### Test Case 2
```text
Enter dimensions of first matrix: 2 2
Enter elements of first matrix:
1 0
0 1
Enter dimensions of second matrix: 2 2
Enter elements of second matrix:
5 6
7 8
Product Matrix:
5 6
7 8
```
