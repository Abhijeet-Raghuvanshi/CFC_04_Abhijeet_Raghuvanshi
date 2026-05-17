/**
 * @file : RightRotation.c 
 * @brief : Implementation of code for array rotation in right position.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 04 March 2026 (Wednesday) - 11:48 PM
*/

// Headers 
#include <stdio.h>

// Global function declaration
void 	rightRotate(int* arr, int length, int rightShiftPosition);

// Global variable definition
int  	arr[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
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
		printf("arr[%d] : %d\n", le, arr[le]);
	}

	printf("\nArray Right rotation.\n");
	printf("Enter shifting position to rotate right : ");
	scanf("%d", &pos);

	rightRotate(arr, length, pos);

	printf("\nArray after rotation : \n");

	for(int le = 0; le < length; le++)
	{
		// Loop body
		printf("arr[%d] : %d\n", le, arr[le]);
	}

	// return success 
	return(0);
}

// Function definition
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