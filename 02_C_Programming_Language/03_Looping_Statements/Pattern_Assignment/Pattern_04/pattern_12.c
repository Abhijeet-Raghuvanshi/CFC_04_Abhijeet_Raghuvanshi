/**
 * @file : pattern_12.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							1
 * 						1 	2
 * 					1 	2 	3
 * 				1 	2 	3 	4 
 * 			1 	2 	3 	4 	5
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

	int inum = 1;											// initializing value to inum

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// inner loop body					
			if(ile >= (6 - ole))						// condition for print pattern
			{
				printf("%d\t", inum);					// printing pattern
				inum++;									// for increment
			}
			else 										// for print space
				printf(" \t");							// printing space
		}

		inum = 1;										// re-initializing value to inum
		printf("\n");									// new line
	}

	printf("Program Execution Completed\n");
	return(0);
}

