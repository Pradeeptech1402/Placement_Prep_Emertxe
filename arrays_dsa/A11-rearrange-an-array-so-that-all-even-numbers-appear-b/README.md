# A11 — WAP to rearrange an array so that all even numbers appear before odd numbers without using an additional array

- **Topic:** Arrays
- **Level:** B
- **Difficulty:** Medium
- **Category:** Arrays

## Description

- Read N integers into an array and rearrange it in place so that all even numbers appear before all odd numbers, preserving the relative order of elements within each group. Do not use an additional array.
- Method Constraint: Rearrange the array in place; do not allocate a second array.

## Function Prototype

```c
void segregateEvenOdd(int *arr, int n);
```

**Pre-requisites:** Arrays, Pointers, Loops  
**Objective:** To practice in-place, order-preserving array partitioning.  
**Inputs:** First line: N. Second line: N space-separated integers.  
**Outputs:** `Print 'Rearranged array: ' followed by the rearranged elements (evens first, in original relative order, then odds, in original relative order), separated by spaces.`

## Sample Execution

### Test Case 1
```text
Enter N: 6
Enter elements: 1 2 3 4 5 6
Rearranged array: 2 4 6 1 3 5
```

### Test Case 2
```text
Enter N: 5
Enter elements: 3 1 2 4 5
Rearranged array: 2 4 3 1 5
```
