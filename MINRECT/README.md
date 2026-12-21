# [MINRECT - Recangle Covering](https://codechef.com/problems/MINRECT)

* **Platform:** CodeChef
* **Difficulty Rating:** 1075
* **Language:** C++
* **Solution:** [MINRECT.cpp](./MINRECT.cpp)

## Problem Statement

You are given a binary grid with $N$ rows and $M$ columns. The grid contains at least one cell equal to $1$.  
The cell at the intersection of the $i$-th row and $j$-th column is denoted $(i, j)$.

A *rectangular sub-grid* is a rectangular region of the grid.  
Formally, it is defined by two cells $(x_1, y_1)$ and $(x_2, y_2)$ such that $x_1 \le x_2$ and $y_1 \le y_2$, and contains all cells $(i, j)$ such that:
- $x_1 \le i \le x_2$, and
- $y_1 \le j \le y_2$.

The area of a rectangular sub-grid is defined to be the number of cells it contains.

Find the minimum area of a rectangular sub-grid such that the following condition holds:
- Every cell **not contained** in the sub-grid has the value $0$.
