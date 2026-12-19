# BM14 — WAP to Rotate a 32-Bit Integer Right by K Positions

- **Topic:** Bit Manipulation
- **Level:** 2B
- **Difficulty:** Medium
- **Category:** Bit Manipulation

## Description

- main() reads an unsigned 32-bit integer n and a rotation count K. Rotate the bits of n to the right by K positions, so that bits shifted out from the right re-enter from the left, and print the resulting decimal value.
- Method Constraint: Treat n as an unsigned 32-bit value (use `unsigned int`) so the rotation wraps correctly instead of sign-extending.

**Pre-requisites:** Bitwise Operators  
**Objective:** To understand circular bit rotation in the opposite direction using right shift, left shift and OR.  
**Inputs:** Two values n and K (space separated), where n is read as an unsigned integer.  
**Outputs:** `'Result: X' where X is n rotated right by K positions, as an unsigned decimal value.`

## Sample Execution

### Test Case 1
```text
Enter n and K: 16 4
Result: 1
```

### Test Case 2
```text
Enter n and K: 305419896 8
Result: 2014458966
```
