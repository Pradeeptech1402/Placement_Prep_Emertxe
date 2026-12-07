# A21 — WAP to find the equilibrium (pivot) index of an array

- **Topic:** Arrays
- **Level:** D
- **Difficulty:** Medium
- **Category:** Arrays

## Description

- Read an array of N integers. Find an index such that the sum of elements to its left equals the sum of elements to its right. If multiple equilibrium indices exist, print the first one; if none exists, print -1. Example: [-7,1,5,2,-4,3,0] -> index 3.

**Pre-requisites:** Arrays, Loops  
**Objective:** To practice computing prefix and suffix sums to locate an equilibrium index.  
**Inputs:** First line: N. Second line: N space-separated integers.  
**Outputs:** `Print 'Equilibrium index: X' where X is the first index where left sum equals right sum, or -1 if none exists.`

## Sample Execution

### Test Case 1
```text
Enter N: 7
Enter elements: -7 1 5 2 -4 3 0
Equilibrium index: 3
```

### Test Case 2
```text
Enter N: 3
Enter elements: 1 2 3
Equilibrium index: -1
```
