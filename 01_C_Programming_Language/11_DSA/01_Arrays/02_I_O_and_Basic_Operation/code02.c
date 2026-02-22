/**
 * @file : code02.c
 * @brief : Implemetation of array code to calculate the sum of all the values of array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : - 
 * @date : 22 Feb 2026 (Sunday) - 11:25 PM
*/


// Headers
#include <stdio.h>

// Global variable definition
int iarr[10];
int sum = 0;

// Entry point function
int main(void)
{
	// Code

	// User input loop 
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		printf("Enter the value for element[%d] = ", le);
		scanf("%d", &iarr[le]);
	}

	printf("\n\nValues of array are : \n\n");

	// Output loop 
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		printf("Value at element[%d] is : %d\n", le, iarr[le]);
	}

	// Sum of all the values
	for(int le = 0; le < 10; le++)
	{
		// Summation
		sum = sum + iarr[le];
	}
	
	printf("\n\nSum of all the values is : %d", sum);

	// return success
	return(0);

}