# [UNPALIN - Unpalindrome](https://codechef.com/problems/UNPALIN)

* **Platform:** CodeChef
* **Difficulty Rating:** 1583
* **Language:** C++
* **Solution:** [UNPALIN.cpp](./UNPALIN.cpp)

## Problem Statement

You are given an array $A$ of length $N$, where $1 \leq A_i \leq N$.

You would like to choose an integer $x$ ($1 \leq x \leq N$) and delete **every** occurrence of $x$ from $A$, keeping the remaining elements in order.  
Note that $x$ does not need to occur in $A$.

Determine whether you can choose $x$ so that the resulting array is **not** a palindrome.  
If it's possible, also find any such value $x$.

---

An array $B$ of length $M$ is said to be a palindrome if $B_i = B_{M+1-i}$ for every $1 \le i \le M$.  
In particular, the empty array $(M = 0)$ is considered to be a palindrome.
