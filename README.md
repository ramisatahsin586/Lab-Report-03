# Lab-Report-03

# Counting Numbers with a Specific Digit Sum Using Dynamic Programming

## Problem Description

Given three integers `L`, `R`, and `S`, the task is to count how many numbers between `L` and `R` (including both limits) have a digit sum equal to `S`.

For example, the digit sum of `123` is `1 + 2 + 3 = 6`.

The problem is solved using Dynamic Programming (Tabulation) without checking every number one by one.

## Input

The program reads three integers from `input.txt`:

- `L` – Lower limit
- `R` – Upper limit
- `S` – Required digit sum

## Sample Input and Output

**Sample 1**

Input:
```text
1 30 5
```

Output:
```text
Count: 3
```

Numbers with digit sum 5 are `5`, `14`, and `23`.

**Sample 2**

Input:
```text
10 50 4
```

Output:
```text
Count: 4
```

Numbers with digit sum 4 are `13`, `22`, `31`, and `40`.

## Approach

The program uses **Digit DP with Tabulation** to count numbers with the required digit sum.

Instead of checking every number, it processes the digits one by one and stores the results in a DP table.

The table keeps track of three things:

- Current digit position
- Sum of the digits selected so far
- Tight condition, which checks whether the current number is still equal to the given limit or has become smaller.

First, the program counts numbers from `0` to `R`. Then, it counts numbers from `0` to `L-1`. Finally, it subtracts the second result from the first.

```text
Result = F(R) - F(L-1)
```

Here, `F(X)` represents the count of numbers from `0` to `X` with the required digit sum.

## Memoization

Memoization is another way to solve this problem using Dynamic Programming. It uses recursion and stores the results of calculated states so they can be reused when needed.

This approach is discussed to understand its working process and compare it with Tabulation. Its implementation is not included.

## Complexity Analysis

Let `D` be the number of digits in the limit and `S` be the target digit sum.

| Complexity | Tabulation | Memoization |
|---|---|---|
| Time | O(D × S × 10) | O(D × S × 10) |
| Space | O(D × S) | O(D × S) |

Both methods have the same worst-case complexity, but their state evaluation methods are different. Tabulation uses iteration, while Memoization uses recursion.

## Technologies Used

- Language: C
- Concept: Dynamic Programming
- Technique: Digit DP
- Method: Tabulation


## Conclusion

This problem shows how Dynamic Programming can be used to count numbers with a specific digit sum. Using Digit DP with Tabulation makes the solution more efficient than checking every number individually. It also gives a clear idea of how Tabulation and Memoization work differently.
