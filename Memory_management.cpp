/*

Text segment contains executable instructions.


Initialized Data segment contains the global variables and static variables that are initialized by the programmer.


Uninitialized Data contains all global variables and static variables that do not have explicit initialization in source code.






Stack
• All the variables, declared in functions (including
main()) will be placed in stack.
• We call it stack memory allocation because the
allocation happens in function call stack.
• The size of memory to be allocated is known to
compiler and whenever a function is called, its variables
get memory allocated on the stack.
• Whenever the function call is over, the memory for the
variables is deallocated.
• This all happens using some predefined routines in
compiler. Programmer does not have to worry about
memory management of stack variables.


The Heap (free-store)
• Reserved for dynamically-allocated variables.
• The memory is allocated during execution of
instructions written by programmers.

• All new dynamic variables consume memory
in free-store. Deallocation is not automatic.

• If too many → could use all free-store memory.
• Future "new" operations will fail if free-store is
"full".


some wordsss
*/