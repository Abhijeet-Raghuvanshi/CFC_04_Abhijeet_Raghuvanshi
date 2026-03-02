/**
 * @file : code02.c 
 * @brief : Implementation of array code to demonstrate the linear search
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 2 March 2026 (Monday) - 02:28 PM
*/

// Headers 
#include <stdio.h>

// Global function declaration
int  	LinearSearch(int* arr, int length, int key);

// Global variable definition
int arr[10];
int key = 0;

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int result = 0;
	key = 0;

	printf("Enter 10 Elements for the array : \n");
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		scanf("%d", &arr[le]);
	}

	printf("\n\nEnter a number to search in array : ");
	scanf("%d", &key);

	result = LinearSearch(arr, 10, key);

	// Result
	if( result == -1 )
	{
		fprintf(stderr,"%d not found in array\n", key);
	}

	else
	{
		fprintf(stdout,"%d found in array.\n", key);
	}

	// return success
	return(0);
}

// Function definition 
int  	LinearSearch(int* arr, int length, int key)
{
	// Code

	for(int le = 0; le < length; le++)
	{
		// Loop body
		if( arr[le] == key )  		// Condition to search element
		{
			return(key);			// FOUND
		}
	}

	return(-1);		// NOT FOUND
}