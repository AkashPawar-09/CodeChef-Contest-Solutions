# [ALARMM - Alarmmm](https://codechef.com/problems/ALARMM)

* **Platform:** CodeChef
* **Difficulty Rating:** 987
* **Language:** C++
* **Solution:** [ALARMM.cpp](./ALARMM.cpp)

## Problem Statement

*After escaping the abandoned arcade, Nikhil follows a narrow passage beneath the building and discovers an abandoned orbital station hidden underground. At its entrance lies a sealed security corridor, still guarded by an ancient system.*

The corridor contains $N$ rooms arranged in a straight line. Some rooms still contain hostile sentry drones, and Nikhil must restore the station's security system before he can reach the control deck.

A binary string $S$ describes the corridor: $S_i=1$ means that the $i$-th room is dangerous, while $S_i=0$ means that it is safe.

Nikhil can install alarms in some of the rooms.  
An alarm installed at room $p$ ($1 \le p \le N$) protects all the rooms from $\max(1, p-K)$ through to $p$, inclusive of both ends.

An alarm protects the room where it is installed and rooms to its left; it does not protect any room to its right.

Determine the **minimum** number of alarms needed to protect every dangerous room.
