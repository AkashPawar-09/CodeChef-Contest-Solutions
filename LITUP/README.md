# [LITUP - Lit Up](https://codechef.com/problems/LITUP)

* **Platform:** CodeChef
* **Difficulty Rating:** 1114
* **Language:** C++
* **Solution:** [LITUP.cpp](./LITUP.cpp)

## Problem Statement

A fair has $N$ stalls in a row, numbered $1$ to $N$ from left to right.

The fair organizers now need to put up some floodlights, so that the stalls can operate well even at night.  
It costs the organizers $C_i$ coins to install a floodlight on top of the $i$-th stall.

Each floodlight has a power of $K$, meaning that it will illuminate all stalls at distance at most $K$ from it.  
That is, if a floodlight is placed on top of stall $i$, it will illuminate stall $j$ if and only if $|i-j| \le K$.

In order to save money, the organizers decide that they will put up **exactly two** floodlights, on two distinct stalls.

Find the minimum possible cost of placing two floodlights, such that every stall is illuminated by at least one floodlight.  
If it's impossible to place two floodlights and light up all the stalls, print $-1$ instead.
