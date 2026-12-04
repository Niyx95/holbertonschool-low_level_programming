# Author: Nikolas Dagai
# Holberton School Australia
**---------------------------**

## Overview
This file contains a detailed report about valgrind errors, warning and leaks.
All files are runned wirh --leak-check=full and --show-leak-kinds=all flags to provide more detailed informations about the source code.

### crash_example
- running valgrind will provide us with a detailed report of whats going wrong. As mentioned into "memmory_maps.md" we will get a segmentation fault by determistic NULL reference. Also we get invalid write of size 4. we try to read 4 bytes and we are not allowed to. 
In the HEAP summary we can see we allocate but never free.

### heap_exampple
- after we run valgrind on this one we get multipple invalid read of 4 (trying to read 4 bytes we are not allowed to). We also can see we have 2 allocations but we free only 1. As mentioned in "memory_maps.md" this happens because we free 'bob' and teh struct but we never touch 'alice'. this will ensure a memory leak.

### crash_example
- The provided code is crashing on purose, this happens because we never reach the allocation, so we try to set the number '42', but this doesnt work because we never retrive an address for it. (see source code for more information). 

### stack_example
- This example will compile and run without errors, this is more to understand and check how the stack grows and shrinks. Looking at valgrind report we can see how 2 differenet variables (see "memory_maps.md" for more information about the output.) hold the saame address in the buffer. 
