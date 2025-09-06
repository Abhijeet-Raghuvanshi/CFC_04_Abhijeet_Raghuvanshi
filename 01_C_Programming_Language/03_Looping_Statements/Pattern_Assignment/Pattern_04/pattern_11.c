/**
 * @file : pattern_11.c
 * @brief : Implementation of the following Pattern
 * 			
 * 			*	*	*	*	*
 * 				*	*	*	*
 * 					*	*	*
 * 						*	*
 * 							*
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

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body

		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= ole)								// condition for printing pattern
			{
				printf("*\t");							// printing pattern
			}

			else 										// for print space
			{
				printf(" \t");							// printing space
			}
		}

		printf("\n");									// print new line
	}

	printf("Program Execution Completed\n");
	return(0);
}