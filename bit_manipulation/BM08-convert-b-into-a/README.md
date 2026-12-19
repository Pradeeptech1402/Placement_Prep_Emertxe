# BM08 — WAP to Convert B into A

- **Topic:** Bit Manipulation
- **Level:** 2A
- **Difficulty:** Medium
- **Category:** Bit Manipulation

## Description

- main() reads two integers A and B. Find the bit positions where they differ (their count), then modify B so that it becomes equal to A, and print both the count of differing bits and the final value of B.

**Pre-requisites:** Bitwise Operators  
**Objective:** To understand that XOR-ing a number with the differing bits between it and a target converts it to that target.  
**Inputs:** Two integers A and B (space separated).  
**Outputs:** `'Bits to Flip: X' followed by 'B after conversion: Y', where Y must equal A.`

## Sample Execution

### Test Case 1
```text
Enter A and B: 29 15
Bits to Flip: 2
B after conversion: 29
```

### Test Case 2
```text
Enter A and B: 10 7
Bits to Flip: 3
B after conversion: 10
```
