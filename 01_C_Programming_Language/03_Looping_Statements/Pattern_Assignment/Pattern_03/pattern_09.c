/**
 * @file : pattern_09.c
 * @brief : Implementation of the following Pattern
 * 			
 * 						D
 * 					D 	C	
 * 				D 	C 	B
 * 			D 	C 	B 	A
 * 				D 	C 	B 
 * 	 	 	 	 	D 	C
 *  	 	 	 	 	D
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

	// Local variable definition
	char ch = 'D';									// initializing value to ch

	printf("Program Execution Started\n");

	for(ole = 0; ole < 8; ole++)				// outer loop
	{
		// outer loop body
		for(ile = 0; ile < 4; ile++)			// inner loop 
		{
			// inner loop body

			if(ile > (ole - 4) && ole > 3)						// condition 1
			{
				if(ile == (ole - 5))							// inner condtion
				{
					printf("%c\t", ch + ile);					// printing pattern	
				}

				else 											// false block 
				{
					printf("%c\t", ch - ile + (ole - 3));		// printing pattern
				}
			}

			else if(ile >= (3 - ole) && ole <= 3)				// condition 2
				printf("%c\t", ch - ile + (3 - ole));			// pattern printing

			else 												// printing space
				printf(" \t");
		}

		printf("\n");											// new line
	}

	printf("Program Execution Completed\n");

	return(0);
}