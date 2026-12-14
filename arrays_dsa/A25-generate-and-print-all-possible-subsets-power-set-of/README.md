# A25 — WAP to generate and print all possible subsets (power set) of an array

- **Topic:** Arrays
- **Level:** D
- **Difficulty:** Medium
- **Category:** Arrays

## Description

- Read an array of N integers. Generate and print every subset of the array (the power set), one per line in curly braces with space-separated elements, in increasing order of bitmask from 0 to 2^N - 1 (bit i set means the i-th element is included).

**Pre-requisites:** Arrays, Recursion, Bitwise Operators  
**Objective:** To practice generating a power set using recursion or bitmasking.  
**Inputs:** First line: N. Second line: N space-separated integers.  
**Outputs:** `Print each subset on its own line as '{elements}' (space-separated, '{}' for the empty subset), in bitmask order from 0 to 2^N - 1.`

## Sample Execution

### Test Case 1
```text
Enter N: 2
Enter elements: 1 2
{}
{1}
{2}
{1 2}
```

### Test Case 2
```text
Enter N: 3
Enter elements: 1 2 3
{}
{1}
{2}
{1 2}
{3}
{1 3}
{2 3}
{1 2 3}
```
