/**
 * @file : MoveAllZeroesToStart.c 
 * @brief : Implementation of two pointers techniques for moving all zeroes of array to the end positions.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 March 2026 (Sunday) - 12:34 AM
*/

// Headers
#include <stdio.h>

// Global function declaration
void  	MoveZeroes(int* arr, int length);

// Global variable definition
int 	iarr[10] = {0, 1, 0, 3, 12, 0, 24, 0, 0, 19};
int  	length = 10;

// Entry point function
int main(void)
{
	// Code

	printf("Array before moving zeroes : \n");

	for(int le = 0; le < length; le++)
	{
		// loop body
		printf("%d\t", iarr[le]);
	}

	// Calling function
	MoveZeroes(iarr, length);

	printf("\nArray after moving zeroes : \n");

	for(int le = 0; le < length; le++)
	{
		// Loop body
		printf("%d\t", iarr[le]);
	}

	// Return Success
	return(0);
}

// Function definition
void  	MoveZeroes(int* arr, int length)
{
	// Code

	// Local variable definition
	int 	write = length - 1;

	// Loop to moving zeroes
	for(int le  = length - 1; le > 0; le--)
	{
		// Loop body
		if( arr[le] != 0 )
		{
			arr[write] = arr[le];
			arr[le] = 0;
			write--;
		}
	}
}
