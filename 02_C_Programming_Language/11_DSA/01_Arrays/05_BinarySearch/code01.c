/**
 * @file : code01.c
 * @brief : Implementation of array code to demonstrate binary search.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 2 Mar 2026 (Monday) - 08:04 PM
*/

// Headers 
#include <stdio.h>

// Global function declaration
int 	BinarySearch(int* arr, int length, int key);

// Global variable definition
int arr[10] = {5, 9, 11, 34, 45, 56, 66, 67, 78, 79};
int key = 0;

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int result = 0;
	key = 0;

	key = 78;

	result = BinarySearch(arr, 10, key);

	// result

	if( result == -1 )
	{
		fprintf(stderr,"Key (%d) not found.\n");
	}

	else
	{
		fprintf(stdout,"Key (%d) found.\n");
	}

	// return success
	return(0);
}

// Function definition
int 	BinarySearch(int* arr, int length, int key)
{
	// Code

	// Local variable definition
	int  	low = 0;
	int  	high = length - 1;
	int  	le = 0;

	// Loop 
	while( low <= high )
	{
		// Loop body
		int  	mid = ( low + high ) / 2;

		// Conditions 
		if( arr[mid] == key )
		{
			return( arr[mid] );		// Found
		}

		else if( arr[mid] > key )
		{
			high = mid - 1;			// key is smaller
		}

		else if( arr[mid] < key )
		{
			low = mid + 1;			// key is bigger
		}

		le++;
	}

	return(-1);
}
