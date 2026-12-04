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

### heap_exampple.c
- running the program will accur to a memory leak. This happens because we correcly free bob, and then the stuct. After this we try to free Alice but we get memory leak because we freed the struct in the previous step. To ensure no memory leak here we need to free alice before we free the struct. Doing so and rerun valgrind on it, we get 5 allocations and 5 frees. Also Valgrind reports not reachable because of this (freeing the strct before all the istances).

### crash_example.c
- Running the program for the first time will accur into a segmentation fault. This happens because we try to reach a buffer we are not supposed to. This error is also the machine protecting itself. The main problem here is because initialize num to 0, then we check this value and if its 0 or less we return NULL. This is a real pproblem because we never reach the allocation, so we never retrive an address for it. This is the real bug here. If we dont have an address we cannot read or write from/to it. Another big problem is that the caller will never check the return value before dereferencing it. Valgrind reports 1 allocation but 0 freed. This happens because we try to write 42 to the address pointing to NULL. 
### stack_example.c
- This C code is all about how the stack grows and shrinks. We can see from, the output that it creates. We also an see that we have some recursion. we call dump_frame(0,1,2,3), when dump_frame reaches 3 we call the exit block with the same istances(0,1,2,3). We end u with the same addresses because p_local is set to store the address of loal_int. now depth and marker points to the same address. To finish we can establish that depth means the same frame(buffer) and the same value, different depth with different values will be somewhere else in memory so they hold another address.
