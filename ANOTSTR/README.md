# [ANOTSTR - Another String](https://codechef.com/problems/ANOTSTR)

* **Platform:** CodeChef
* **Difficulty Rating:** 1140
* **Language:** C++
* **Solution:** [ANOTSTR.cpp](./ANOTSTR.cpp)

## Problem Statement

Nikhil found a strange operation on binary strings.

You are given two binary strings $A$ and $B$, both of length $N$.

In one operation, you can choose two distinct indices $i$ and $j$ ($1 \le i \lt j \le N$).  
You then swap the characters at $A_i$ and $A_j$, and simultaneously flip both of them:
- $0$ becomes $1$.
- $1$ becomes $0$.

For example, if the chosen characters are $1$ and $0$, swapping gives $0$ and $1$, and flipping gives $1$ and $0$ again. Thus, the characters at the two chosen positions remain unchanged.

Can you transform string $A$ into string $B$ using any number of operations?
