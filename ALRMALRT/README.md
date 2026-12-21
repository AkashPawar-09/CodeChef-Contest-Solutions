# [ALRMALRT - Alarm Alert](https://codechef.com/problems/ALRMALRT)

* **Platform:** CodeChef
* **Difficulty Rating:** 1311
* **Language:** C++
* **Solution:** [ALRMALRT.cpp](./ALRMALRT.cpp)

## Problem Statement

You have two alarms. The first one rings at times $X, 2X, 3X, \ldots$, and the second one rings at times $Y, 2Y, 3Y, \ldots$.

You have a tolerance of $D$. You will wake up at the *earliest* time $t \gt 0$ such that:
- at least one alarm rings at time $t$, and
- the **other** alarm also rang at some time $s \gt 0$ with $s \leq t$ and $t - s \leq D$.

That is, you will wake up at the first instant of time that both alarms ring within $D$ seconds of each other.  
Both alarms may ring at the same time.

Find the time at which you wake up. It can be proved that you will always wake up within a finite amount of time.
