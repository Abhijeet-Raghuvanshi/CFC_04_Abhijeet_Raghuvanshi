/**
 * @file : code01.c 
 * @brief : Implementation of array code to demonstrate Linear search.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 02 Mar 2026 (Monday) - 02:18 PM
*/

// Headers 
#include <stdio.h>

// Global function declaration
int  	LinearSearch(int* arr, int length, int key);

// Global variable definition
int arr[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 101};
int key = 0;

// Entry Point Function
int main(void)
{
	// Code

	// Local variable definition
	int  	result = 0;
	key = 0;

	key = 67;
	result = LinearSearch(arr, 10, key);

	if( result == -1 )
	{
		fprintf(stderr, "%d is not found in the array\n", key);
	}

	else
	{
		fprintf(stdout, "%d is found in the array\n", key);
	}

	// return success
	return(0);
}

// Function definitions
int  	LinearSearch(int* arr, int length, int key)
{
	// Code

	for(int le = 0; le < length; le++)
	{
		// Loop body
		if( arr[le] == key )	// Condition for checking the element is present
		{
			return(key);		// Found
		}
	}

	return(-1); 	// Not Found
}