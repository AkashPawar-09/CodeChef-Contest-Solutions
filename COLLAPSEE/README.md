# [COLLAPSEE - Collapsee](https://codechef.com/problems/COLLAPSEE)

* **Platform:** CodeChef
* **Difficulty Rating:** 1485
* **Language:** C++
* **Solution:** [COLLAPSEE.cpp](./COLLAPSEE.cpp)

## Problem Statement

*While exploring a long-abandoned building, Nikhil discovers a locked room hidden behind a collapsed section of the hallway.  
Inside, beneath a thick layer of dust, stands a peculiar machine. A row of numbered metal plates stretches across its surface, and an old note is pinned to the wall:  
"When only one number remains, the truth will remain with it."  
Curious, Nikhil examines the machine and discovers how it works.*

---

There are $N$ numbered metal plates, arranged in a row. The $i$-th plate from the left has the value $A_i$ written on it.

Nikhil can do the following:
- Choose two adjacent metal plates.  
Let the left plate have value $X$ and the right plate have value $Y$.
- Remove both plates, and insert a single plate with value $Y - X$ in their place.  
The order of the other plates remains unchanged.

This must be repeated $N-1$ times, till only a single plate remains.

Given the initial values on the plates, determine the **maximum** possible final value after exactly $N - 1$ operations.
