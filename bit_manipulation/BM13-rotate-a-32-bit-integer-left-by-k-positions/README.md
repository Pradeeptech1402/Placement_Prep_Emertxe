# BM13 — WAP to Rotate a 32-Bit Integer Left by K Positions

- **Topic:** Bit Manipulation
- **Level:** 2B
- **Difficulty:** Medium
- **Category:** Bit Manipulation

## Description

- main() reads an unsigned 32-bit integer n and a rotation count K. Rotate the bits of n to the left by K positions, so that bits shifted out from the left re-enter from the right, and print the resulting decimal value.
- Method Constraint: Treat n as an unsigned 32-bit value (use `unsigned int`) so the rotation wraps correctly instead of sign-extending.

**Pre-requisites:** Bitwise Operators  
**Objective:** To understand circular bit rotation using a combination of left shift, right shift and OR.  
**Inputs:** Two values n and K (space separated), where n is read as an unsigned integer.  
**Outputs:** `'Result: X' where X is n rotated left by K positions, as an unsigned decimal value.`

## Sample Execution

### Test Case 1
```text
Enter n and K: 1 4
Result: 16
```

### Test Case 2
```text
Enter n and K: 305419896 8
Result: 878082066
```
