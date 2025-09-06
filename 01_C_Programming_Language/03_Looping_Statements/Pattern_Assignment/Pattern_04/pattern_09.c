/**
 * @file : pattern_09.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							*
 * 						*	*
 * 					*	*	*
 * 				*	*	*	*
 * 			*	*	*	*	*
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

	for(ole = 1; ole <= 5; ole++)						// outer loop
	{
		// Outer loop body

		for(ile = 1; ile <= 5; ile++)					// inner loop
		{
			// Inner loop body
			if(ile <= (5 - ole))						// condition for printing space
			{
				printf(" \t");							// printing space
			}

			else 										// for print pattern
			{
				printf("*\t");							// printing star pattern
			}
		}

		printf("\n");									// print new line
	}

	printf("Program Execution Completed\n");
	return(0);
}