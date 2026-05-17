/**
 * @file : pattern_10.c
 * @brief : Implementation of the following Pattern
 * 			
 * 			5	5	5	5	5
 *	 			4	4	4	4
 *	 	 			3	3	3
 *						2	2
 *							1 
 * 	 			
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 5 Sept 2025
 */

//Header 
#include <stdio.h>

// Global variable definition
int ole;
int ile;

int main()
{
	// Code

	printf("Program Execution Started\n");
	int inum = 5;											// initializing value to inum

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= ole)							    // condition to print pattern
			{
				printf("%d\t", inum);					// printing pattern
			}

			else 										// to print space
			{
				printf(" \t");							// print space
			}
		}

		inum--;											// for decrement
		printf("\n");									// new line
	}

	printf("Program Execution Completed\n");
	return(0);
}