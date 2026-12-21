# [WRSTP - One Wrong Step](https://codechef.com/problems/WRSTP)

* **Platform:** CodeChef
* **Difficulty Rating:** 1070
* **Language:** C++
* **Solution:** [WRSTP.cpp](./WRSTP.cpp)

## Problem Statement

Nikhil is programming a robot that starts at the coordinates $(0,0)$ on a 2D plane. He provides the robot with a string of $N$ moves, where each character represents a single step.  
If the robot is currently at $(x, y)$ then:
- `U` $\rightarrow$ $(x, y+1)$
- `D` $\rightarrow$ $(x, y-1)$
- `L` $\rightarrow$ $(x-1, y)$
- `R` $\rightarrow$ $(x+1, y)$

Nikhil believes that **exactly one** move in the string was entered incorrectly.  
He can thus replace exactly one move by its direct opposite:
- `U` can be replaced with `D`, and vice versa (`U` $\leftrightarrow$ `D`).
- `L` can be replaced with `R`, and vice versa (`L` $\leftrightarrow$ `R`).

Determine whether it is possible for the robot to end its journey exactly at the origin $(0, 0)$ after correcting **exactly one** move in the string.
