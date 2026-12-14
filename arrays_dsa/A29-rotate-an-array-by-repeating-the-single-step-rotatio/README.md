# A29 — WAP to rotate an array by repeating the single-step rotation a given number of times

- **Topic:** Arrays
- **Level:** D
- **Difficulty:** Easy
- **Category:** Arrays

## Description

- Read an array of N integers, a direction choice, and a repeat count. Apply the one-position rotation (left or right, based on direction) that many times in a row and print the resulting array.

**Pre-requisites:** Arrays, Loops  
**Objective:** To practice repeating a single-step rotation multiple times and observing its cumulative effect, reinforcing the rotate-by-one pattern.  
**Inputs:** First line: N. Second line: N space-separated integers. Third line: direction choice (1 for left, 2 for right). Fourth line: number of times to repeat the single-step rotation.  
**Outputs:** `Print 'Rotated array: ' followed by the array after repeating the one-position rotation the given number of times, separated by spaces.`

## Sample Execution

### Test Case 1
```text
Enter N: 5
Enter elements: 1 2 3 4 5
Enter direction (1-Left, 2-Right): 1
Enter repeat count: 4
Rotated array: 5 1 2 3 4
```

### Test Case 2
```text
Enter N: 4
Enter elements: 10 20 30 40
Enter direction (1-Left, 2-Right): 2
Enter repeat count: 2
Rotated array: 30 40 10 20
```
