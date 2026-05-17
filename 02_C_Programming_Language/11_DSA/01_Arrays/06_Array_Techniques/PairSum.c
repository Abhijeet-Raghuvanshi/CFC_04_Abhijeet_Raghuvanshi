/**
 * @file : PairSum.c 
 * @brief : Implementation of two pointer techniques.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 07 March 2026 (Saturday) - 11:43 PM
*/

// Headers
#include <stdio.h>

// Global function declaration 
void  	PairSum(int* arr, int length, int sum);

// Global variable definition
int 	iarr[8] = {2, 4, 19, 37, 69, 352, 580, 800};
int 	sum = 9320;

// Entry point function
int  main(void)
{
	// Code

	// Function calling
	PairSum(iarr, 8, sum);

	// return success
	return(0);
}  

// Function definition
void 	PairSum(int* arr, int length, int sum)
{
	// Code

	// Local variable definition
	int  	start = 0;
	int  	end = length - 1;
	
	// Loop to find out the pairs
	while( start <= end )
	{
		// Loop body
		int 	result = arr[start] + arr[end];

		if( result == sum )
		{
			fprintf(stdout,"Pair found (%d,%d) whoes sum is : %d\n", arr[start], arr[end], sum);
			return;
		}

		else if ( result > sum )
		{
			end--;
		}

		else
		{
			start++;
		}
	}

	fprintf(stdout,"Pair not found.\n");
}