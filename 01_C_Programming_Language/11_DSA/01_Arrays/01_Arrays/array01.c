/**
 * @file : array01.c
 * @brief : Demostration of read and write operation in array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 Feb 2026 (Saturday) - 12:40 AM
*/

// Header
#include <stdio.h>

// Global variable definition
int 	iarr[10];	// iarr is an array of 10 elements of type integer

// Entry point function 
int main(void)
{
	// Code

	// Local variable definition
	int 	total = 0;

	// Write operation
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		iarr[le] = (le + 1) * 10;
	}

	// Read operation
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		printf("The value present on element %d is : %d\n", le, iarr[le]);
	}

	// Read operation and summition in array
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		total = total + iarr[le];
	}

	printf("\nThe summation of all values in the array is : %d\n\n", total);

	// Printing addresses of allocated bytes
	for(int le = 0; le <  10; le++)
	{
		// Loop body
		printf("Address of element %d is : %lld (%p)\n", le, (long long) &iarr[le], iarr[le]);
	}

	// return success
	return(0);
}
