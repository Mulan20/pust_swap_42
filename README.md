This project has been created as part of the 42 curriculum by nkham. 

Description of push_swap 
This is an algorithm challenge which you will need to make use of a set of integer values, 2 stacks and a set of instructions to manipulate both stacks. 

The entire program is written in C and this program must calculate and display the shortest sequence to sort the given integers. 
Goal -> to sort the stack a in ascending order by using the operations 
     -> you will have stack a and stack b at your disposal
     -> a set of integers will be pushed to set a first 

Operations 
sa (swap a): Swap the first 2 elements at the top of stack a.
Do nothing if there is only one element or none.
sb (swap b): Swap the first 2 elements at the top of stack b.
Do nothing if there is only one element or none.
ss : sa and sb at the same time.
pa (push a): Take the first element at the top of b and put it at the top of a.
Do nothing if b is empty.
pb (push b): Take the first element at the top of a and put it at the top of b.
Do nothing if a is empty.
ra (rotate a): Shift up all elements of stack a by 1.
The first element becomes the last one.
rb (rotate b): Shift up all elements of stack b by 1.
The first element becomes the last one.
rr : ra and rb at the same time.
rra (reverse rotate a): Shift down all elements of stack a by 1.
The last element becomes the first one.
rrb (reverse rotate b): Shift down all elements of stack b by 1.
The last element becomes the first one.
rrr : rra and rrb at the same time.

Output -> your program should output a list of operations which will help solve your stack a. 
	-> In the case of input errors such as no set of integers are being passed or the set of integers is not passed correctly accoring to the format, your program should display ERROR. 
	
Example:
$./push_swap 2 1 3 6 5 8 //this is how you will be accepting a set of integers 
sa
pb
pb
pb
sa
pa
pa
pa

//the above is how your program should be displaying 

Instructions

you will need to run makefile using "make" command to compile the program 
./push_swap [list of integers]
make clean -> to remove object files
make fclean -> to remove object files and executables
make re -> to recompile everything

Resources
In order to implement the entire program, I approached 
-> sorting algorithms to get myself familiar with the sorting algorithms to find out which one would be the best
-> Stack -> I also tried to learn what stack really is. 
-> Then, I read the subject multiple times to get familiar with it. 

AI Usage 
-> AI assisted me in discussing about the stack, what sorting algorithms are there and what would be the best for this. 
-> In case I ran into some errors, I also seeked the help of AI to understand what were it. Also the documentation assistance of README.md. 

