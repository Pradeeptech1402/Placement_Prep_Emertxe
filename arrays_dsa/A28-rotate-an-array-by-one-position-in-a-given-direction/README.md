# A28 — WAP to rotate an array by one position in a given direction

- **Topic:** Arrays
- **Level:** D
- **Difficulty:** Easy
- **Category:** Arrays

## Description

- Read an array of N integers and a direction choice. Move the first element to the end (left rotation by one) or the last element to the front (right rotation by one), based on the choice.

**Pre-requisites:** Arrays, Loops  
**Objective:** To practice the single-step element-shift technique that underlies general array rotation.  
**Inputs:** First line: N. Second line: N space-separated integers. Third line: direction choice (1 for left rotation by one, 2 for right rotation by one).  
**Outputs:** `Print 'Rotated array: ' followed by the array after the single-step rotation, separated by spaces.`

## Sample Execution

### Test Case 1
```text
Enter N: 5
Enter elements: 1 2 3 4 5
Enter direction (1-Left, 2-Right): 1
Rotated array: 2 3 4 5 1
```

### Test Case 2
```text
Enter N: 5
Enter elements: 1 2 3 4 5
Enter direction (1-Left, 2-Right): 2
Rotated array: 5 1 2 3 4
```
