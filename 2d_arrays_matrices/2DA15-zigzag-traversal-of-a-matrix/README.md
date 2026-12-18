# 2DA15 — WAP for Zigzag Traversal of a Matrix

- **Topic:** 2D Array
- **Level:** 2C
- **Difficulty:** Medium
- **Category:** Matrix Traversal

## Description

- main() reads a matrix of given rows and columns and prints its elements row by row, alternating direction: even-indexed rows left to right, odd-indexed rows right to left.

**Pre-requisites:** Arrays, 2D Arrays, Loops  
**Objective:** To understand row-wise traversal with direction alternating based on the row index.  
**Inputs:** First line: rows and columns (space separated). Next 'rows' lines: 'cols' integers each.  
**Outputs:** `'Zigzag Order:' followed by the elements in zigzag order on one line.`

## Sample Execution

### Test Case 1
```text
Enter rows and columns: 3 3
Enter matrix elements:
1 2 3
4 5 6
7 8 9
Zigzag Order:
1 2 3 6 5 4 7 8 9
```

### Test Case 2
```text
Enter rows and columns: 2 4
Enter matrix elements:
1 2 3 4
5 6 7 8
Zigzag Order:
1 2 3 4 8 7 6 5
```
