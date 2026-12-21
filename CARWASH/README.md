# [CARWASH - Car Wash](https://codechef.com/problems/CARWASH)

* **Platform:** CodeChef
* **Difficulty Rating:** 1513
* **Language:** C++
* **Solution:** [CARWASH.cpp](./CARWASH.cpp)

## Problem Statement

There are $N$ cars and a car wash with $M$ stations. Every car goes through all stations in order, from station $1$ to station $M$, and every station serves the cars in order, from car $1$ to car $N$.  
All cars are ready at time $0$.

A car starts at a station immediately, as soon as it has finished the previous station (if it exists) and the previous car (if it exists) has finished this station. In particular, car $1$ starts at station $1$ at time $0$.  
Moving between stations takes no time, and there is unlimited room to wait.

Washing a car at a station normally takes $1$ minute.  
However, you are given $K$ distinct pairs $(X_i, Y_i)$: car $X_i$ takes $2$ minutes at station $Y_i$.

Find the time at which car $N$ finishes station $M$.
