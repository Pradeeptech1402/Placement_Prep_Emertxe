# 2DA13 — WAP for Spiral Traversal of a Matrix

- **Topic:** 2D Array
- **Level:** 2C
- **Difficulty:** Medium
- **Category:** Matrix Traversal

## Description

- main() reads a matrix of given rows and columns and prints its elements in clockwise spiral order, starting from the top-left corner, as a single space-separated line.

**Pre-requisites:** Arrays, 2D Arrays, Loops  
**Objective:** To understand boundary-based traversal using shrinking top, bottom, left and right pointers.  
**Inputs:** First line: rows and columns (space separated). Next 'rows' lines: 'cols' integers each.  
**Outputs:** `'Spiral Order:' followed by the elements in clockwise spiral order on one line.`

## Sample Execution

### Test Case 1
```text
Enter rows and columns: 3 3
Enter matrix elements:
1 2 3
4 5 6
7 8 9
Spiral Order:
1 2 3 6 9 8 7 4 5
```

### Test Case 2
```text
Enter rows and columns: 2 4
Enter matrix elements:
1 2 3 4
5 6 7 8
Spiral Order:
1 2 3 4 8 7 6 5
```
