# BM18 — WAP to Alternately Set and Clear N Consecutive Bits

- **Topic:** Bit Manipulation
- **Level:** 2B
- **Difficulty:** Medium
- **Category:** Bit Manipulation

## Description

- main() reads an integer n, a starting bit position pos, and a count N. Starting at pos, alternately set and clear N consecutive bits (the bit at pos is set, the next is cleared, the next is set, and so on), leaving all other bits unchanged. Print the resulting decimal value.

**Pre-requisites:** Bitwise Operators, Loops  
**Objective:** To understand combining set and clear bit operations in a loop to build an alternating bit pattern within a range.  
**Inputs:** Three integers n, pos and N (space separated).  
**Outputs:** `'Result: X' where X is n after alternately setting and clearing N bits starting at pos.`

## Sample Execution

### Test Case 1
```text
Enter n, pos, N: 0 0 4
Result: 5
```

### Test Case 2
```text
Enter n, pos, N: 0 2 4
Result: 20
```
