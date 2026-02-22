/**
 * @file : code03.c 
 * @brief : Implementation of array code to find min & max element from the array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 22 Feb 2026 (Sunday) - 11:40 PM 
*/

// Headers 
#include <stdio.h>

// Global variable definition
int iarr[10];
int sum = 0;
int min = 0;
int max = 0;

// Entry point function 
int main(void)
{
	// Code

	// User input loop 
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		printf("Enter value for element[%d] = ", le);
		scanf("%d", &iarr[le]);
	}

	printf("\n\nValues of array are :\n\n");

	// Output loop
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		printf("Value at element[%d] is : %d\n", le, iarr[le]);
	}

	// Sum
	for(int le = 0; le <10; le++)
	{
		// loop body
		sum = sum + iarr[le];
	}

	printf("\n\nSum of all values is : %d", sum);

	// Min & max

	min = iarr[0];
	max = iarr[0];

	for(int le = 1; le < 10; le++)
	{
		// loop body
		if(min > iarr[le])
		{
			min = iarr[le];
		}

		if(max < iarr[le])
		{
			max = iarr[le];
		}
	}

	printf("\n\nMin Value = %d\nMax Value = %d\n", min, max);

	// return success
	return(0);
}
