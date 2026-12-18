# 2DA19 — WAP to Check if a Matrix is a Toeplitz Matrix

- **Topic:** 2D Array
- **Level:** 2C
- **Difficulty:** Medium
- **Category:** Matrix Problem Solving

## Description

- main() reads a matrix of given rows and columns and checks whether every diagonal from top-left to bottom-right contains the same value. Print whether the matrix is a Toeplitz Matrix.

**Pre-requisites:** Arrays, 2D Arrays, Loops  
**Objective:** To understand comparing each element with its diagonal neighbour to verify a matrix property.  
**Inputs:** First line: rows and columns (space separated). Next 'rows' lines: 'cols' integers each.  
**Outputs:** `'Toeplitz Matrix' if every top-left to bottom-right diagonal has a constant value, otherwise 'Not a Toeplitz Matrix'.`

## Sample Execution

### Test Case 1
```text
Enter rows and columns: 3 4
Enter matrix elements:
6 7 8 9
5 6 7 8
4 5 6 7
Toeplitz Matrix
```

### Test Case 2
```text
Enter rows and columns: 2 2
Enter matrix elements:
1 2
3 4
Not a Toeplitz Matrix
```
