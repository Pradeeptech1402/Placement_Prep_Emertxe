# A06 — WAP to remove duplicate elements from an array without using an additional array

- **Topic:** Arrays
- **Level:** A
- **Difficulty:** Medium
- **Category:** Arrays

## Description

- Read N integers into an array and remove duplicate elements in place, preserving the first occurrence of each element and the original relative order. Do not use a second array to store the result.
- Method Constraint: Modify the array in place; do not allocate another array of the same or larger size to hold the result.

## Function Prototype

```c
int removeDuplicates(int *arr, int n);
```

**Pre-requisites:** Arrays, Loops, Pointers  
**Objective:** To practice in-place array modification and understand how to compact an array by removing repeated values without extra memory.  
**Inputs:** First line: N. Second line: N space-separated integers.  
**Outputs:** `Print 'After removing duplicates: ' followed by the remaining elements in their original order, separated by spaces.`

## Sample Execution

### Test Case 1
```text
Enter N: 7
Enter elements: 1 2 2 3 1 4 3
After removing duplicates: 1 2 3 4
```

### Test Case 2
```text
Enter N: 5
Enter elements: 5 5 5 5 5
After removing duplicates: 5
```
