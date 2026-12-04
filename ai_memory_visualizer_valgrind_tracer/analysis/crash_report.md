# Author: Nikolas Dagai
# Holberton School Australia

## Overview
- In this file you will find only a reort for crash_example with possible causes and fixes.

### crash_example
- **causes**
- The main problem: the main function never recives the address, if check the source code the allocation never reaches, because we call the function with n=0 and this will return NULL, the function stops.

- NULL: Two things here: first the caller doesen`\` really understand where to error accures because the NULL. NULL here can  mean that the function return NULL for bad size and also for malloc fail.

- check fail: the function allocate_numbers never checks if the function return could return NULL and the caller never never gets to know.

- **fixes**
- a possible fix is passing a value greater then 0 to the function so we dont  return NULL, we alocate memory and we solve it like this.

- test the NULL: after every call to nums[] we could check if the its null, if so we return and we dont cause a segmentation fault.'

- n validation: we could create a block of code that validates n. 'n' needs to be positive to run the function.
