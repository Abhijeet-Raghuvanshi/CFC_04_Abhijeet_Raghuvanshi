/**
 * @file : code01.c 
 * @brief : Implementation of basic I/O code of array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 22 Feb 2026 (Sunday) - 11:18 PM
*/

// Headers
#include <stdio.h>

// Global variable definition 
int iarr[10];

// Entry point function
int main(void)
{
	// Code

	// User Input loop 
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		printf("Enter vale for element[%d] = ", le);
		scanf("%d", &iarr[le]);
	}

	printf("\n\nValues of array are :\n");

	// Output loop 
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		printf("Value at element[%d] is : %d\n", le, iarr[le]);
	}

	// return success
	return(0);
}
