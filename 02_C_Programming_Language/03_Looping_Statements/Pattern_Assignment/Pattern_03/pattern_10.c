/**
 * @file : pattern_10.c
 * @brief : Implementation of the following Pattern
 * 			
 * 						3
 * 					2 	3	
 * 				1 	2 	3
 * 			0 	1	2   3
 * 				1 	2 	3 
 * 	 	 	 	 	2 	3
 *  	 	 	 	 	3
 * 	 			
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 2 Sept 2025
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
	int inum = 0;							// initializing value to inum

	for(ole = 0; ole < 8; ole++)		// outer loop
	{
		// outer loop body
		for(ile = 0; ile < 4; ile++)	// inner loop
		{
			// inner loop body

			if(ile > (ole - 4) && ole > 3)	// condition 1
			{
				printf("%d\t", inum + ile);	// printing pattern
			}

			else if(ile >= (3 - ole) && ole <= 3)	// condition 2
			{
				printf("%d\t", inum + ile);			// printing pattern
			}

			else 									// condition 3
			{
				printf(" \t");						// printing space
			}
		}

		printf("\n");								// new line
	}

	printf("Program Execution Completed\n");

	return(0);
}