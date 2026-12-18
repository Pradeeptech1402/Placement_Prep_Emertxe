# 2DA17 — WAP for Boundary Traversal of a Matrix

- **Topic:** 2D Array
- **Level:** 2C
- **Difficulty:** Medium
- **Category:** Matrix Traversal

## Description

- main() reads a matrix of given rows and columns and prints only its boundary elements in clockwise order, starting from the top-left corner: top row left to right, right column top to bottom, bottom row right to left, left column bottom to top (without repeating corners).

**Pre-requisites:** Arrays, 2D Arrays, Loops  
**Objective:** To understand how to identify and traverse only the outer boundary of a 2D array without duplicating corner elements.  
**Inputs:** First line: rows and columns (space separated). Next 'rows' lines: 'cols' integers each.  
**Outputs:** `'Boundary Elements:' followed by the boundary elements in clockwise order on one line.`

## Sample Execution

### Test Case 1
```text
Enter rows and columns: 4 4
Enter matrix elements:
1 2 3 4
5 6 7 8
9 10 11 12
13 14 15 16
Boundary Elements:
1 2 3 4 8 12 16 15 14 13 9 5
```

### Test Case 2
```text
Enter rows and columns: 3 3
Enter matrix elements:
1 2 3
4 5 6
7 8 9
Boundary Elements:
1 2 3 6 9 8 7 4
```
