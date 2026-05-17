/**
 * @file : SlidingWindowTechnique.c 
 * @brief : Implementation of sliding window technique.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 07 April 2026
*/

// Headers
#include <stdio.h>

// Global function declaration
int  	max(int num1, int num2);
int  	max_sum(int* arr, int length, int subArraySize);

// Global variable definition
int iarr[10] = {2, 5, 10, 13, 15, 4, 9, 1, 14, 3};

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int result = 0;

	result = max_sum(iarr, 10, 3);

	printf("\nMax sum of subArray is : %d\n", result);

	return(0);
}


// Function definitions
int  	max(int num1, int num2)
{
	// Code

	return( num1 > num2 ? num1 : num2 );
}

int  max_sum(int* arr, int length, int subArraySize)
{
	// Code

	// Local variable definition
	int  windowSum = 0;
	int  maxSum = 0;

	// Calculating first window sum
	for(int le = 0; le < subArraySize; le++)
	{
		windowSum = windowSum + arr[le];
	}

	maxSum = windowSum;

	// Other windows 
	for(int le = subArraySize; le < length; le++)
	{
		windowSum = windowSum + arr[le] - arr[le - subArraySize];
		maxSum = max(maxSum, windowSum);
	}

	return(maxSum);
}