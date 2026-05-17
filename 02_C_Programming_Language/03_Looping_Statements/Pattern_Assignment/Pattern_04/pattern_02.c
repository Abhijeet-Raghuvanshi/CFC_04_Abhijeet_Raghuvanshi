/**
 * @file : pattern_02.c
 * @brief : Implementation of the following Pattern
 * 			
 * 			1 	1 	1 	1 	1 	
 * 			2 	2 	2 	2 	
 * 		 	3 	3 	3 	
 * 			4 	4 	
 *  	 	5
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
			// inner loop body

			if(ile <= (6 - ole))						// Condition to print pattern
			{
				printf("%d\t", ole);						// printing pattern
			}

			else 										// else block for space
			{
				printf(" \t");							// printing space
			}
		}

		printf("\n");									// for new line
	}

	printf("Program Execution Started\n");
	return(0);
}