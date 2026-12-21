# [RHYDOOR - Rhythmic Door](https://codechef.com/problems/RHYDOOR)

* **Platform:** CodeChef
* **Difficulty Rating:** 687
* **Language:** C++
* **Solution:** [RHYDOOR.cpp](./RHYDOOR.cpp)

## Problem Statement

Nikhil discovers a sealed room hidden beneath an abandoned arcade. Its entrance is controlled by an old rhythm lock with two buttons, `A` and `B`.

The lock records every button press. Whenever the same button has been pressed **three consecutive times**, the door opens once, and the lock immediately resets its counter to zero.  
Any remaining presses start a fresh count, even if they use the same button.  
If the button changes before three consecutive presses are reached, the new button starts a new streak; and the old streak is lost.

Nikhil has recovered the complete sequence of button presses recorded by the lock. Given this sequence, determine how many times the door opened.
