# [ALTADD - Alternate Adding](https://codechef.com/problems/ALTADD)

* **Platform:** CodeChef
* **Difficulty Rating:** 1434
* **Language:** C++
* **Solution:** [ALTADD.cpp](./ALTADD.cpp)

## Problem Statement

You are given an array $A$ of $N$ elements. In one operation, you do the following:

- Choose $(L, R)$ such that $1 \le L \le R \le N$
- Add either $[1, -1, 1, -1, \ldots, ]$ or $[-1, 1, -1, 1, \ldots, ]$ to the elements of the subarray $[A_L, A_{L + 1}, \ldots, A_R]$, i.e. either add $1$ to all odd-indexed elements and $-1$ to all even-indexed elements; or vice versa.

For example, for $A = [1, 2, 3, 4]$, we can choose $(L, R) = (2, 4)$, we can get the arrays $[1, 3, 2, 5]$ or $[1, 1, 4, 3]$ in one operation.

You want to make all elements of array $A$ equal to $0$. Find the minimum number of operations needed.
