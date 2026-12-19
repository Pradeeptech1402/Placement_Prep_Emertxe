# BM03 — WAP to Toggle a Bit of an Integer

- **Topic:** Bit Manipulation
- **Level:** 2A
- **Difficulty:** Easy
- **Category:** Bit Manipulation

## Description

- main() reads an integer n and a bit position pos (0-indexed from the LSB). Toggle the bit at that position (0 becomes 1, 1 becomes 0), leaving all other bits unchanged, and print the resulting decimal value.

**Pre-requisites:** Bitwise Operators  
**Objective:** To understand using the bitwise XOR operator with a shifted mask to flip a specific bit of an integer.  
**Inputs:** Two integers n and pos (space separated).  
**Outputs:** `'Result: X' where X is the decimal value of n after toggling the bit at pos.`

## Sample Execution

### Test Case 1
```text
Enter n and pos: 10 0
Result: 11
```

### Test Case 2
```text
Enter n and pos: 11 0
Result: 10
```
