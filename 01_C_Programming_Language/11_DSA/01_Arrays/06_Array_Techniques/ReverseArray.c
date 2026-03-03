/**
 * @file : ReverseArray.c 
 * @brief : Implementation of reverse array code.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 March 2026 (Tuesday) - 11:10 PM 
*/

// Headers
#include <stdio.h>

// Global functions declaration
void 	swap(int *p1, int *p2);
void  	Reverse(int* arr, int length);

// Local variable definition
int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 101};
int length = 10;

// Entry point function
int main(void)
{
	// Code

	printf("Array before reversing : \n");
	for(int le = 0; le < length; le++)
	{
		// Loop body
		printf("arr[%d] = %d\n", le, arr[le]);
	}

	Reverse(arr, length);

	printf("\n\nArray after reversing :\n");
	for(int le = 0; le < length; le++)
	{
		// loop body
		printf("arr[%d] = %d\n", le, arr[le]);
	}

	// return success
	return(0);
}


// function definition of swap()
void  	swap(int *p1, int *p2)
{
	// Code

	int temp = *p1;
	*p1 = *p2;
	*p2 = temp;
}

// function definition of Reverse()
void  	Reverse(int* arr, int length)
{
	// Code
	int 	start = 0;
	int  	end = length - 1;

	// loop for reversing
	while( start < end )
	{
		// loop body
		swap(&arr[start], &arr[end]);

		start++;
		end--;
	}
}