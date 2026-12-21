# [WATERMOVE - Water Moving (Min)](https://codechef.com/problems/WATERMOVE)

* **Platform:** CodeChef
* **Difficulty Rating:** 1300
* **Language:** C++
* **Solution:** [WATERMOVE.cpp](./WATERMOVE.cpp)

## Problem Statement

You have $N$ cups of water, with the $i$-th cup of water containing $A_i$ amount of water.

In one operation, you can do the following:

- Choose $2$ distinct cups $i$ and $j$ ($1 \le i, j \le N, i \ne j$), such that the $i$-th cup has non-zero amount of water, and move all the water in cup $i$ to cup $j$.  
After this, cup $i$ contains $0$, and cup $j$ contains $A_i + A_j$ amount of water.

You must perform **exactly** $K$ operations. **Minimize the maximum amount** of water in any cup at the end of your operations, and report this minimum value.
