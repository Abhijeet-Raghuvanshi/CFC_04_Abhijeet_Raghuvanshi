/**
 * @file : dynamic_memory_pointers.c
 * @brief : Demonstrate dynamic memory allocation for an integer array using malloc().
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 24 Aug 2025
 */

/*
	Problem Statement :
	-------------------
	Write a program to dyanamically allocte memory for an array on 'noOfElements' integers,
	take input from the user, and print them.
	Then free the memory.

	Detailed Description :
	----------------------
	The program teaches :
	- malloc() for dynamic allocation.
	- free() to release memory.
	- Using pointers to access heap memory.
*/

#include <stdio.h>			//Standard I/O library
#include <stdlib.h>			// malloc, free

/**
 * @brief: Main function to demonstrate allocation and dealloaction.
 * @param : None
 * @return : integer status code (0 for success)
 */
int main()
{
	int noOfElements; 		//Number of elements

	printf("Enter number of elements: ");
	scanf("%d", &noOfElements); 		// Read size from user

	int *arr = (int *)malloc(noOfElements * sizeof(int)); 		// Allocate memory for noOfElements integers

	if(arr == NULL)		//Check if allocation succeeded
	{
		printf("Memory allocation failed!\n");
		return 1; 		//Exit with error code
	}

	printf("Enter %d integers : \n", noOfElements);
	for(int le = 0; le < noOfElements; le++)
	{
		scanf("%d", arr + le); 		// Read directly into allocated memory
	}

	printf("You entered : ");
	for (int le = 0; le < noOfElements; le++)
	{
		printf("%d ", *(arr + le)); 		// Print using pointer de-reference
	}

	free(arr); 		// Free allocated memeory
	printf("\nMemory freed.\n");

	return(0); 		//End of program
}