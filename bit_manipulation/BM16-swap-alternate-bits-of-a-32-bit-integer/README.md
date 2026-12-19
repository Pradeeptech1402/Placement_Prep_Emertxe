# BM16 — WAP to Swap Alternate Bits of a 32-Bit Integer

- **Topic:** Bit Manipulation
- **Level:** 2B
- **Difficulty:** Medium
- **Category:** Bit Manipulation

## Description

- main() reads an unsigned 32-bit integer n and swaps bit 0 with bit 1, bit 2 with bit 3, and so on, continuing until bit 30 is swapped with bit 31. Print the resulting decimal value.
- Method Constraint: Use masks 0xAAAAAAAA and 0x55555555 to separate even and odd positioned bits before combining them, rather than swapping bit by bit in a loop.

**Pre-requisites:** Bitwise Operators  
**Objective:** To understand using alternating bit masks to rearrange bit pairs across an entire integer at once.  
**Inputs:** One unsigned integer n.  
**Outputs:** `'Result: X' where X is n with every adjacent bit-pair swapped.`

## Sample Execution

### Test Case 1
```text
Enter n: 23
Result: 43
```

### Test Case 2
```text
Enter n: 2
Result: 1
```
