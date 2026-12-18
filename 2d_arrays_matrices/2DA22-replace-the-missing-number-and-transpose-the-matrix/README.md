# 2DA22 — WAP to Replace the Missing Number and Transpose the Matrix

- **Topic:** 2D Array
- **Level:** 2C
- **Difficulty:** Medium
- **Category:** Matrix Problem Solving

## Description

- main() reads an N x N matrix containing every number from 1 to N*N except one, shown as 0. Find the missing number, replace the 0 with it, and then print the transpose of the corrected matrix.

**Pre-requisites:** Arrays, 2D Arrays, Loops, Math  
**Objective:** To combine finding a missing value with transposing a matrix in a single workflow.  
**Inputs:** First line: N (size of the square matrix). Next N lines: N integers each, with the missing number represented as 0.  
**Outputs:** `'Missing Number: X' followed by 'Transposed Matrix:' and the transpose of the corrected matrix.`

## Sample Execution

### Test Case 1
```text
Enter N: 3
Enter matrix elements:
1 2 3
4 0 6
7 8 9
Missing Number: 5
Transposed Matrix:
1 4 7
2 5 8
3 6 9
```

### Test Case 2
```text
Enter N: 2
Enter matrix elements:
1 2
0 4
Missing Number: 3
Transposed Matrix:
1 3
2 4
```
