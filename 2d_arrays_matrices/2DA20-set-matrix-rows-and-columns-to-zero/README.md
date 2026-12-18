# 2DA20 — WAP to Set Matrix Rows and Columns to Zero

- **Topic:** 2D Array
- **Level:** 2C
- **Difficulty:** Medium
- **Category:** Matrix Problem Solving

## Description

- main() reads a matrix of given rows and columns. Wherever an element is zero, set every element in that row and that column to zero, and print the resulting matrix.
- Method Constraint: First record which rows and columns contain a zero (using marker arrays), and only after scanning the whole original matrix, apply the zeroing. Do not zero out rows/columns while still scanning for original zeros, as this can incorrectly mark new rows/columns.

**Pre-requisites:** Arrays, 2D Arrays, Nested Loops  
**Objective:** To understand using auxiliary marker arrays to avoid corrupting data while mutating a matrix in place.  
**Inputs:** First line: rows and columns (space separated). Next 'rows' lines: 'cols' integers each.  
**Outputs:** `'Matrix after setting zeroes:' followed by the resulting matrix.`

## Sample Execution

### Test Case 1
```text
Enter rows and columns: 3 3
Enter matrix elements:
1 2 3
4 0 6
7 8 9
Matrix after setting zeroes:
1 0 3
0 0 0
7 0 9
```

### Test Case 2
```text
Enter rows and columns: 3 3
Enter matrix elements:
0 1 2
3 4 5
6 7 8
Matrix after setting zeroes:
0 0 0
0 4 5
0 7 8
```
