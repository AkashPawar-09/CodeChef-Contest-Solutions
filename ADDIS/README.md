# [ADDIS - Additive Dissonance](https://codechef.com/problems/ADDIS)

* **Platform:** CodeChef
* **Difficulty Rating:** 1064
* **Language:** C++
* **Solution:** [ADDIS.cpp](./ADDIS.cpp)

## Problem Statement

You are given an array $A$ of length $N$.

You must perform the following operation **exactly once**:
- Choose *any* integer $X$.
- Create a new array $B$ of length $N$ such that for each $1 \le i \le N$, either $B_i = A_i-X$ or $B_i = A_i+X$.  
    - Note that the choice of whether to use $A_i-X$ or $A_i+X$ can be made for each index $i$ independently.

Find the minimum possible value of the maximum frequency of any integer in $B$.

More formally, for an integer $Y$, define $\text{freq}_B(Y)$ to be the number of occurrences of $Y$ in array $B$.  
Your task is to minimize the value
$$
\max_Y \left(\operatorname{freq}_B(Y)\right)
$$
by choosing the integer $X$ and adding/subtracting appropriately to obtain the array $B$.
