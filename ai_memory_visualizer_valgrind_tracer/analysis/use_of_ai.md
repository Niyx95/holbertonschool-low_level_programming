# Aurthor: Nikolas Daghai
# Holberton School Australia

## Overview
- This file contains all the use of LLM to help me debug all project find in this directory.

### tools and purpose
- i used Claude code for help me understanding and help me debug the provided files.My claude as i setup doesnt provide any code but she will lead me toward the solution.

### what i did
- i tried to change the code and try different things to see how the source code behaves.
- aliasing: i changed the code so the free is correct. after my correction valgrind reported 0 errors in 0 contexts.
- heap: i fixed the memory leak by free all names ("bob" and "alice") before freeing the struct itself.
- crash: i just run the program with another input, so the check about if n is NULL would never run. 
- heap: this code is correct, i just looked how the addresses are pointing to the same address.

### What I learned
- A balanced alloc/free count does not mean a program is correct. The error summary matters as much as the heap summary.
- Aliasing means one block with several pointers. free through any of them invalidates all of them.
- A struct that owns a pointer must release the owned block first, then itself.
nums[0] = 42 writes to wherever nums points. A pointer doesn't create memory, malloc does, and a NULL pointer has nowhere to write. I needed several explanations before this clicked, and I should say so honestly.
- The caller must check a returned pointer before using it. The function returning NULL was correct, and the missing check in main was the bug.
- Same-depth stack frames reuse the same address, and different depths give different addresses.
