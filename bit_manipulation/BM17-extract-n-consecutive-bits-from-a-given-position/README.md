# BM17 — WAP to Extract N Consecutive Bits from a Given Position

- **Topic:** Bit Manipulation
- **Level:** 2B
- **Difficulty:** Medium
- **Category:** Bit Manipulation

## Description

- main() reads an integer n, a starting bit position pos (0-indexed from the LSB), and a count N. Extract the N consecutive bits starting at pos and print the extracted value (right-aligned, as if those bits started at position 0).

**Pre-requisites:** Bitwise Operators  
**Objective:** To understand isolating a group of bits using a right shift followed by a masking AND operation.  
**Inputs:** Three integers n, pos and N (space separated).  
**Outputs:** `'Extracted: X' where X is the value formed by the N bits starting at pos.`

## Sample Execution

### Test Case 1
```text
Enter n, pos, N: 156 2 4
Extracted: 7
```

### Test Case 2
```text
Enter n, pos, N: 255 0 4
Extracted: 15
```
