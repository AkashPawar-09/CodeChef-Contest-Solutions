# [EVENODDS - Even the Odds](https://codechef.com/problems/EVENODDS)

* **Platform:** CodeChef
* **Difficulty Rating:** 866
* **Language:** C++
* **Solution:** [EVENODDS.cpp](./EVENODDS.cpp)

## Problem Statement

An array is called **balanced** if it contains an even number of odd integers.  
In particular, an array with no odd integers is considered balanced too.

You are given an array $A$ of length $N$.  
Find the **maximum** length of a non-empty contiguous subarray of $A$ that is balanced.

More formally, find the maximum possible value of $R-L+1$ across all pairs $(L, R)$ such that:
- $1 \le L \le R \le N$, and
- The array $[A_L, A_{L+1}, \ldots, A_R]$ is *balanced*.
