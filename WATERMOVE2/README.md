# [WATERMOVE2 - Water Moving (Max)](https://codechef.com/problems/WATERMOVE2)

* **Platform:** CodeChef
* **Difficulty Rating:** 934
* **Language:** C++
* **Solution:** [WATERMOVE2.cpp](./WATERMOVE2.cpp)

## Problem Statement

You have $N$ cups of water, with the $i$-th cup of water containing $A_i$ amount of water.

In one operation, you can do the following:

- Choose $2$ distinct cups $i$ and $j$ ($1 \le i, j \le N, i \ne j$), and move all the water in cup $i$ to cup $j$.  
After this, cup $i$ contains $0$, and cup $j$ contains $A_i + A_j$ amount of water.

You must perform **exactly** $K$ operations. **Maximize the maximum amount** of water in any cup at the end of your operations, and report this maximum value.
