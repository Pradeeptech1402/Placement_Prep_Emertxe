# A23 — WAP to check whether a target profit can be achieved by buying and selling a stock once

- **Topic:** Arrays
- **Level:** D
- **Difficulty:** Easy
- **Category:** Arrays

## Description

- Read an array of N stock prices over N days and a target profit P. Determine whether the target profit P can be achieved by buying on one day and selling on a later day. Print 1 if possible, otherwise 0.

**Pre-requisites:** Arrays, Loops  
**Objective:** To practice tracking a running minimum while scanning an array to check for an achievable profit target.  
**Inputs:** First line: N. Second line: N space-separated integers (prices). Third line: P (target profit).  
**Outputs:** `Print 1 if a buy day and a later sell day exist with (sell price - buy price) >= P, otherwise print 0.`

## Sample Execution

### Test Case 1
```text
Enter N: 6
Enter prices: 7 1 5 3 6 4
Enter target profit: 4
1
```

### Test Case 2
```text
Enter N: 5
Enter prices: 7 6 4 3 1
Enter target profit: 2
0
```
