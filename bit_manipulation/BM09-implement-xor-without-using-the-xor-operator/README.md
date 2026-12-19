# BM09 — WAP to Implement XOR Without Using the XOR Operator

- **Topic:** Bit Manipulation
- **Level:** 2A
- **Difficulty:** Medium
- **Category:** Bit Manipulation

## Description

- main() reads two integers A and B and computes their XOR without using the `^` operator anywhere in the program.
- Method Constraint: Use only bitwise AND (&), OR (|) and NOT (~) operators to compute the result, e.g. (A|B) & ~(A&B).

**Pre-requisites:** Bitwise Operators  
**Objective:** To understand how XOR can be expressed in terms of AND, OR and NOT using De Morgan-style identities.  
**Inputs:** Two integers A and B (space separated).  
**Outputs:** `'XOR: X' where X is the XOR of A and B, computed without the `^` operator.`

## Sample Execution

### Test Case 1
```text
Enter A and B: 12 10
XOR: 6
```

### Test Case 2
```text
Enter A and B: 5 3
XOR: 6
```
