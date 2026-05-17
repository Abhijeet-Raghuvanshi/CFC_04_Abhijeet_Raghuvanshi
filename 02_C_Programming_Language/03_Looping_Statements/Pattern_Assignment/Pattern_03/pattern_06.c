/**
 * @file : pattern_06.c
 * @brief : Implementation of the following Pattern
 * 			
 * 						D
 * 					C 	D	
 * 				B 	C 	D
 * 			A 	B 	C 	D
 * 				B 	C 	D 
 * 	 	 	 	 	C 	D
 *  	 	 	 	 	D	 			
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
	int ch = 'A';							// initializing value to ch

	printf("Program Execution Started\n");

	for(ole = 0; ole < 8; ole++)		// outer loop
	{
		// outer loop body
		for(ile = 0; ile < 4; ile++)	// inner loop
		{
			// inner loop body

			if(ile > (ole - 4) && ole > 3)	// condition 1
			{
				printf("%c\t", ch + ile);	// printing pattern
			}

			else if(ile >= (3 - ole) && ole <= 3)	// condition 2
			{
				printf("%c\t", ch + ile);			// printing pattern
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