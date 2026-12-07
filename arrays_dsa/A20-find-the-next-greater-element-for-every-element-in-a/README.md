# A20 — WAP to find the next greater element for every element in an array

- **Topic:** Arrays
- **Level:** C
- **Difficulty:** Medium
- **Category:** Arrays

## Description

- Read an array of N integers. For every element, find the first element to its right that is strictly greater than it. If no such element exists, use -1. Example: [4,5,2,25] -> [5,25,25,-1].

**Pre-requisites:** Arrays, Loops  
**Objective:** To practice the next-greater-element pattern, optionally using a stack for an O(n) solution.  
**Inputs:** First line: N. Second line: N space-separated integers.  
**Outputs:** `Print 'Next greater: ' followed by the next-greater-element array, separated by spaces, using -1 where none exists.`

## Sample Execution

### Test Case 1
```text
Enter N: 4
Enter elements: 4 5 2 25
Next greater: 5 25 25 -1
```

### Test Case 2
```text
Enter N: 5
Enter elements: 13 7 6 12 14
Next greater: 14 12 12 14 -1
```
