# 2DA14 — WAP for Wave Traversal of a Matrix

- **Topic:** 2D Array
- **Level:** 2C
- **Difficulty:** Medium
- **Category:** Matrix Traversal

## Description

- main() reads a matrix of given rows and columns and prints its elements in wave order: traverse column by column, alternating between top-to-bottom (even-indexed columns) and bottom-to-top (odd-indexed columns).

**Pre-requisites:** Arrays, 2D Arrays, Loops  
**Objective:** To understand column-wise traversal with alternating direction based on the column index.  
**Inputs:** First line: rows and columns (space separated). Next 'rows' lines: 'cols' integers each.  
**Outputs:** `'Wave Order:' followed by the elements in wave order on one line.`

## Sample Execution

### Test Case 1
```text
Enter rows and columns: 3 3
Enter matrix elements:
1 2 3
4 5 6
7 8 9
Wave Order:
1 4 7 8 5 2 3 6 9
```

### Test Case 2
```text
Enter rows and columns: 2 4
Enter matrix elements:
1 2 3 4
5 6 7 8
Wave Order:
1 5 6 2 3 7 8 4
```
