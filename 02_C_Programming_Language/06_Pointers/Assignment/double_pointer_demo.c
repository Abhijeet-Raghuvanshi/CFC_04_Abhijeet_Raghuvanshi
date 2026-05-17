/**
 * @file : double_pointer_demo.c
 * @brief : Demonstrates uses of pointer to pointer to access variable value.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @copyright : - 
 * @date : 24 Aug 2025
 */

 /*
 	Program Statement :
 	-------------------
 	Write a program that :
 	- Declares an integer variable
 	- Declare a pointer to it
 	-Declares a pointer to that pointer
 	- Prints the value of the variable using all three levels.

 	Detailed Description :
 	----------------------
	The program helps students visualize:
	- Single pointer(*)
	- Double pointer(**)
	- How de-referencing works at different levels.
*/


#include<stdio.h>			//Satndard I/O library

/**
 * @brief : Main function to demonstrate pointer to pointer concept
 * @param : None
 * @return : Integer status code(0 for success)
 */
int main()
{
	int inum = 42;			//Integer variable
	int *ptr = &inum;		//Pointer to integer
	int **pptr = &ptr;		//Pointer to pointer

	printf("Value of inum (direct): %d\n", inum);		//Direct access
	printf("Value of inum (*ptr) : %d\n", *ptr);			// Single pointer de-reference
	printf("Value of inum (**pptr) : %d\n", **pptr);		// Double pointer de-reference

	printf("Address of inum: %p\n", &inum);				//Address of variable
	printf("Address of stored in ptr: %p\n", ptr);		//Address stored in single pointer
	printf("Address stored in pptr: %p\n", pptr);		//Address stored in double pointer 
	printf("Value of ptr(*pptr): %p\n", *pptr);			// Double pointer single de-reference

	return(0);		//End of program
}