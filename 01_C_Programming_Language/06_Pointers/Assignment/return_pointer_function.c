/**
 * @file : return_pointer_function.c
 * @brief : Returns a pointer to the largest element in an integer array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 24 Aug 2025
 */

/*
	Problem Statement :
	--------------------
	Write a function that returns a pointer to the largest element in an integer array.

	Detailed Description :
	-----------------------
	The Program :
	- Searches array for maximum.
	- Returns address of that maximum values.
	- Demonstrate returning pointers from functions.
*/

#include <stdio.h>		//Standard I/O library

/**
 * @brief : Finds largest number and return a pointer to it.
 * @param : arr - pointer to integer array
 * @param : size - size of array
 * @return : Pointer to largest number
 */
int* findLargest(int *arr, int size)
{
	int *maxPtr = arr; 		//Assume first element is largest

	for(int le = 1; le < size ; le++)
	{
		if(*(arr + le) > *maxPtr)
		{
			maxPtr = arr + le; 			//update pointer to largest integer
		}
	}

	return maxPtr; 		// Return address of largest element
}


/**
 * @brief : Main function to demonstrate returning pointer from function
 * @param : None
 * @return : Integer status code(0 for success)
 */
int main()
{
	int arr[5] = {11, 45, 32, 78, 56};			// Sample array

	int *largest = findLargest(arr, 5); 		// Get pointer to largest element

	printf("Largest Value : %d\n", *largest); 			// Print value using pointer
	printf("Address of largest value: %p\n", largest); 	// Print it's address

	return(0); 				//End of program
}
