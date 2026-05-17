/**
 * @file : reverse_array_pointer.c
 * @brief : Reverse an array using pointers without array indexing.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 23 Aug 2025 
 */

/*
	Problem Statement :
	-------------------
	Write a program to reverse an array of integers using pointers only.

	Detailed Description :
	----------------------
	This program :
	- Uses two pointers (start and end).
	- Swap values and moves pointers towards each other until they meet.
*/

#include<stdio.h>	//Standard I/O Library

/**
 * @brief : Function to reverse an array using pointers 
 * @param : arr - pointers to array 
 * @param : size - size of array
 * @return : None
 */
void reverseArray(int *arr, int size)
{
	int *start = arr;			//pointer to first element
	int *end = arr + size - 1;	//pointer to last element

	while(start < end)
	{
		int temp = *start;		//swap process
		*start = *end;
		*end = temp;

		start++;				//Move start pointer forward
		end--;					//Move end pointer backward
	}
}


/**
 * @brief : Main function to demonstrate reversing an array using pointers.
 * @param : none
 * @return : Integer status code(0 for success)
 */
int main()
{
	int arr[5] = {1, 2, 3, 4, 5};	//Original array

	printf("Original Array : ");
	for (int le = 0; le < 5; le++)
	{
		printf("%d ", arr[le]);
	}

	reverseArray(arr, 5);			//Calling reverse array function

	printf("\nReverse Array : ");
	for(int le = 0; le < 5; le++)
	{
		printf("%d ", arr[le]);
	}

	return(0);		//End of program
}