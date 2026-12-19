# BM19 — WAP to Extract the Most Significant Bit of an Integer

- **Topic:** Bit Manipulation
- **Level:** 2C
- **Difficulty:** Easy
- **Category:** Bit Manipulation

## Description

- main() reads an integer n and extracts the most significant bit (bit 31) of its 32-bit binary representation, printing either 0 or 1.
- Method Constraint: Treat n as an unsigned 32-bit value (cast to unsigned int) before extracting bit 31, so negative inputs are handled via their two's complement bit pattern.

**Pre-requisites:** Bitwise Operators  
**Objective:** To understand isolating the highest-order bit of a fixed-width integer representation using a right shift and mask.  
**Inputs:** One integer n (may be negative).  
**Outputs:** `'MSB: X' where X is 0 or 1, the value of bit 31 of n's 32-bit representation.`

## Sample Execution

### Test Case 1
```text
Enter n: 10
MSB: 0
```

### Test Case 2
```text
Enter n: -1
MSB: 1
```
