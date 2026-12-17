# 2DA08 — WAP to Delete a Matrix Element

- **Topic:** 2D Array
- **Level:** 2A
- **Difficulty:** Medium
- **Category:** Basic Matrix Operations

## Description

- main() reads a matrix of given rows and columns, and a 1-indexed row and column to delete. Flatten the matrix in row-major order, remove the element at that position, and print the remaining elements as a single line (the deletion reduces the total element count by one, so the result is no longer rectangular).
- Method Constraint: Use 1-indexed row and column values as given in the input, not 0-indexed.

**Pre-requisites:** Arrays, 2D Arrays, Loops  
**Objective:** To understand flattening a 2D array and shifting elements to remove one at a specified position.  
**Inputs:** First line: rows and columns (space separated). Next 'rows' lines: 'cols' integers each. Final line: row and column (1-indexed, space separated) of the element to delete.  
**Outputs:** `'Matrix after deletion:' followed by the remaining elements in row-major order, space separated on one line.`

## Sample Execution

### Test Case 1
```text
Enter rows and columns: 3 3
Enter matrix elements:
1 2 3
4 5 6
7 8 9
Enter row and column to delete: 2 2
Matrix after deletion:
1 2 3 4 6 7 8 9
```

### Test Case 2
```text
Enter rows and columns: 2 3
Enter matrix elements:
1 2 3
4 5 6
Enter row and column to delete: 1 3
Matrix after deletion:
1 2 4 5 6
```
