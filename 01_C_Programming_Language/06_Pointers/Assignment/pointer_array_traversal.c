/**
 * @file : pointer_array_traversal.c
 * @brief : Demonstration array traversal using pointer arithematic instead of indexing
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gamil.com)
 * @copyright : -
 * @date : 23 Aug 2025
 */

/*
	Program Statement :
	-------------------
	Declare an integer array of 5 element.
	Use pointer to :
	- Traverse the array.
	- Print all element without using the [] operator.

	Detailed Description :
	----------------------
	This program teaches :
	- Relationship between arrays and pointers.
	-Pointers arithmatic (ptr + le) to access array elements.
*/

#include<stdio.h> // Standard input output library

/**
 * @brief : Main functin to demonstrate function arithematic for array traversal
 * @param : None
 * @return : Integer status code (0 for success)
 */
 int main()
 {
 	int iarr[5] = {10, 20, 30, 40, 50};		//Initialization an integer array
 	int *ptr = iarr;						// Pointer points to first element of array

 	printf("Array elements : \n");			// Heading for output

 	for(int le = 0; le < 5; le++)
 	{
 		printf("Element %d: %d\n", le + 1, *(ptr + le));	//Access element using *(ptr + le)
 	}

 	return(0);	//end of program 
 }  