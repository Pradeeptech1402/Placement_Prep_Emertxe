# 2DA12 — WAP to Rotate a Square Matrix K Times by 90 Degrees Clockwise

- **Topic:** 2D Array
- **Level:** 2B
- **Difficulty:** Medium
- **Category:** Matrix Rotation

## Description

- main() reads a square matrix of size N and a value K, then prints the matrix after rotating it 90 degrees clockwise, K times. Handle K = 1, 2, 3 and 4 correctly.
- Method Constraint: Reduce K using K % 4 before rotating, instead of physically rotating the matrix K times.

**Pre-requisites:** Arrays, 2D Arrays, Nested Loops  
**Objective:** To understand that rotating by 90 degrees K times is equivalent to rotating by (K % 4) * 90 degrees, and to implement it efficiently.  
**Inputs:** First line: N (size of the square matrix). Next N lines: N integers each. Final line: K (number of 90-degree clockwise rotations).  
**Outputs:** `'Rotated Matrix:' followed by the matrix after K clockwise rotations.`

## Sample Execution

### Test Case 1
```text
Enter N: 3
Enter matrix elements:
1 2 3
4 5 6
7 8 9
Enter K: 2
Rotated Matrix:
9 8 7
6 5 4
3 2 1
```

### Test Case 2
```text
Enter N: 2
Enter matrix elements:
1 2
3 4
Enter K: 4
Rotated Matrix:
1 2
3 4
```
