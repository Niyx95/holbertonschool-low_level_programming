# Author: Nikolas Dagai
# Holberton Shool Australia 

## AI memory Visualizer and Valgrind Tracer
**----------------------------------------**
## Overview
- This README contains a detailed report about small C programs that intentionally ontains memory leaks, invalid accesses, aliasing issues and crashes. All C programs are compiler flags.

### aliasing_example.c
- Running the program without any flags will tell us there are pointer errors, we also have cases of use-after-free. 
The problem here is that the programs frees the pointer holding the arr address, and after we still try to read from it. This will give us a use-after-free error. We are trying to read memory that is no longer ours. This can also lead us to a seg,mentation fault. 
The solution is to read from out pointers before any freeing. We just need to free after we finish calling it. After the make_numbers function runs, we end up with with just an address, the variables: n, i, and arr do no longer exists. We just hold an address to the buffer. 

