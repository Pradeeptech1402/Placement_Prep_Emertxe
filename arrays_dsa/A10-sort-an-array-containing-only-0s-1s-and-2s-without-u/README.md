# A10 — WAP to sort an array containing only 0s, 1s and 2s without using a standard sorting function

- **Topic:** Arrays
- **Level:** B
- **Difficulty:** Medium
- **Category:** Arrays

## Description

- Read N integers from an array containing only the values 0, 1 and 2. Sort the array using a counting-based approach (or the Dutch National Flag technique) without using any library sort function.
- Method Constraint: Do not use qsort() or any built-in sorting function; array values are restricted to 0, 1 and 2.

**Pre-requisites:** Arrays, Loops  
**Objective:** To practice counting-based sorting for arrays with a limited, known value range.  
**Inputs:** First line: N. Second line: N space-separated integers, each 0, 1 or 2.  
**Outputs:** `Print 'Sorted array: ' followed by the sorted elements separated by spaces.`

## Sample Execution

### Test Case 1
```text
Enter N: 6
Enter elements: 2 0 1 2 1 0
Sorted array: 0 0 1 1 2 2
```

### Test Case 2
```text
Enter N: 4
Enter elements: 1 1 1 1
Sorted array: 1 1 1 1
```
