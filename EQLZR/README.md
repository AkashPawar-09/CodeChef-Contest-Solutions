# [EQLZR - Equalizer](https://codechef.com/problems/EQLZR)

* **Platform:** CodeChef
* **Difficulty Rating:** 1430
* **Language:** C++
* **Solution:** [EQLZR.cpp](./EQLZR.cpp)

## Problem Statement

While exploring an abandoned cinema, Nikhil finds a maintenance room hidden behind a fallen wall.

An old display is still running inside. It shows a row of integers $A_1, A_2, \ldots, A_N$, and a note beneath it explains that the display can be adjusted **exactly once** before it shuts down, as follows:
- Choose two integers $L$ and $R$ ($1 \le L \le R \le N$) and increase the value of each of $A_L, A_{L+1}, \ldots, A_R$ by exactly $1$.

The display's *score* is the number of adjacent pairs containing equal values.  
That is, the score is the number of indices $i$ such that $A_i = A_{i+1}$, where $1 \le i \lt N$.

Nikhil wants to leave the room with the highest score the display can show. Given the initial array, determine the maximum possible score after performing exactly one operation.
