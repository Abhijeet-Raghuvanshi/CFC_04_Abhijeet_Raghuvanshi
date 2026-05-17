/**
 * @file : LeftRotation.c
 * @brief : Implementation of code for array rotation in right position.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 05 March 2026 (Thursday) - 12:08 AM
*/

// Headers 
#include <stdio.h>

// Global function declaration
void 	rightRotate(int* arr, int length, int rightShiftPosition);
void  	leftRotate(int* arr, int length, int leftShiftPoistion);

// Global variable definition
int  	arr1[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
int  	arr2[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
int  	length = 10;

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int  	pos = 0;

	printf("\nArray before rotation:\n");

	for(int le = 0; le < length; le++)
	{
		// Loop body
		printf("arr[%d] : %d\n", le, arr1[le]);
	}

	printf("\n\n");
	printf("Array Right rotation.\n");
	printf("Enter shifting position to rotate right : ");
	scanf("%d", &pos);

	rightRotate(arr1, length, pos);

	printf("\nArray after right rotation : \n");

	for(int le = 0; le < length; le++)
	{
		// Loop body
		printf("arr[%d] : %d\n", le, arr1[le]);
	}

	printf("\n\n");
	printf("Array left rotation.\n");
	printf("Enter shifting position to rotate left : ");
	scanf("%d", &pos);

	leftRotate(arr2, length, pos);

	printf("\nArray after right rotation : \n");

	for(int le = 0; le < length; le++)
	{
		// Loop body
		printf("arr[%d] : %d\n", le, arr2[le]);
	}

	// return success 
	return(0);
}

// Function definition of rightRotate
void 	rightRotate(int* arr, int length, int rightShiftPosition)
{
	// Code

	// Local variable definition
	int Anew[length];

	// Rotating
	for(int le = 0; le < length; le++)
	{
		int  	nIndex = ( le + rightShiftPosition ) % length;
		Anew[nIndex] = arr[le];
	}

	// Copying into original array
	for(int le = 0; le < length; le++)
	{
		// Loop body
		arr[le] = Anew[le];
	}
}

// Function definition of leftRotate()
void  	leftRotate(int* arr, int length, int leftShiftPoistion)
{
	// Code
	rightRotate(arr, length, (length - leftShiftPoistion));
}