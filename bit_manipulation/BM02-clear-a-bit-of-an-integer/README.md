# BM02 — WAP to Clear a Bit of an Integer

- **Topic:** Bit Manipulation
- **Level:** 2A
- **Difficulty:** Easy
- **Category:** Bit Manipulation

## Description

- main() reads an integer n and a bit position pos (0-indexed from the LSB). Clear the bit at that position to 0 (leaving all other bits unchanged) and print the resulting decimal value.

**Pre-requisites:** Bitwise Operators  
**Objective:** To understand using the bitwise AND operator with an inverted, shifted mask to clear a specific bit of an integer.  
**Inputs:** Two integers n and pos (space separated).  
**Outputs:** `'Result: X' where X is the decimal value of n after clearing the bit at pos.`

## Sample Execution

### Test Case 1
```text
Enter n and pos: 11 0
Result: 10
```

### Test Case 2
```text
Enter n and pos: 15 3
Result: 7
```
