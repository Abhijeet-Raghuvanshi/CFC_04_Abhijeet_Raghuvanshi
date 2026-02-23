/**
 * @file : code01.c 
 * @brief : Implementation of array code to insert and delete the elemenents from array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Feb 2026 (Monday) - 10:44 PM
*/

// Headers 
#include<stdio.h>

// Global function declaration
void insertElementInArray(int newElement, int index);
void PrintArray();

// Global variable definition
int  	iarr[10] = {3,2356, 7485, 85, 38, 532};
int  	size = 6;
static int  	capacity = 10;

// Entry point function
int main(void)
{
	// Code 

	// Local variable definition
	int  	newElem = 0;
	int 	index = 0;

	// Printing the original array
	printf("\nArray before Insertion : \n");
	PrintArray();

	// Taking input from user to insert in array
	printf("\nEnter new element to insert into array : ");
	scanf("%d", &newElem);

	printf("\nEnter index no. to insert %d : ", newElem);
	scanf("%d", &index);

	// Calling function for insertion
	insertElementInArray(newElem, index);

	// Printing Elements
	printf("\nArray After Insertion : \n");
	PrintArray();

	// return succcess
	return(0);
}

// Function definition
void  	insertElementInArray(int newElement, int index)
{
	// Code

	// Error checking
	if( size == capacity )
	{
		fprintf(stderr,"ERROR: Array Overflow\n");
		return;
	}
	printf("\n%d\n", size);
	// Array shifting loop
	for(int le = size; le > index; le--)
	{
		iarr[le] = iarr[le - 1];
	}

	iarr[index] = newElement;
	size++;
}

void PrintArray()
{
	// Code

	// printing loop
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		printf("\nValue at element %d is : %d", le, iarr[le]);
	}
}