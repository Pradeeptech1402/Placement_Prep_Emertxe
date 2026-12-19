# BM10 — WAP to Check Equality of Two Integers Without Using ==

- **Topic:** Bit Manipulation
- **Level:** 2A
- **Difficulty:** Easy
- **Category:** Bit Manipulation

## Description

- main() reads two integers A and B and checks whether they are equal without using the `==` operator anywhere in the program.
- Method Constraint: Use the fact that (A ^ B) is zero only when A and B are identical, combined with a logical NOT or an if-condition on that value.

**Pre-requisites:** Bitwise Operators  
**Objective:** To understand using XOR as an equality test instead of the relational equality operator.  
**Inputs:** Two integers A and B (space separated).  
**Outputs:** `'Equal' if A and B are the same value, otherwise 'Not Equal'.`

## Sample Execution

### Test Case 1
```text
Enter A and B: 7 7
Equal
```

### Test Case 2
```text
Enter A and B: 7 9
Not Equal
```
