/**
 * @file : max_element_pointers.c
 * @brief : Find maximum value in an integer array using pointer.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 24 Aug 2025
 */

/*
	Program Statement :
	-------------------
	Write a function that takes :
	- An array of integers.
	- It's size
	and returns a maximum value using pointers.

	Detailed Description :
	----------------------
	This Program :
	- Uses pointer to iterate through array.
	- Compare elements via de-referencing.
*/

#include<stdio.h> //Standard I/O library

/**
 * @brief : Function to find maximum value in array using pointers.
 * @param : arr - pointer to array
 * @param : size - size of array
 * @return : Maximum integer value in array
 */
int findMax(int *arr, int size)
{
	int max = *arr;			// Assume first element as Max

	for(int le = 0; le < size; le++)
	{
		if(*(arr + le) > max)
		{
			max = *(arr + le); 	//Update max if bigger value found
		}
	}

	return max;
}


/**
 * @brief : MAin function to demonstrate finding maximum element using pointers.
 * @param : None
 * @return : Integer status code(0 for success)
 */
int main()
{
	int arr[5] = {25, 78, 13, 45, 90}; 		//Test array

	int maxValue = findMax(arr, 5);			//Get maximum value

	printf("Maximum value : %d\n", maxValue);	//Display result

	return(0); 		//End of program
} 