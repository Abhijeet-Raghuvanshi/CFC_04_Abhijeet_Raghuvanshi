/**
 * @file : pattern_07.c
 * @brief : Implementation of the following Pattern
 * 			
 * 						3
 * 					3 	2	
 * 				3 	3 	1
 * 			3 	2 	1 	0
 * 				3 	2 	1 
 * 	 	 	 	 	3 	2
 *  	 	 	 	 	3	 			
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

	int inum = 3;									// initializing value to inum
	printf("Program Execution Completed\n");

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
					printf("%d\t", inum + ile);					// printing pattern	
				}

				else 											// false block 
				{
					printf("%d\t", inum - ile + (ole - 3));		// printing pattern
				}
			}

			else if(ile >= (3 - ole) && ole <= 3)				// condition 2
				printf("%d\t", inum - ile + (3 - ole));			// pattern printing

			else 												// printing space
				printf(" \t");
		}

		printf("\n");											// new line
	}

	printf("Program Execution Completed\n");

	return(0);
}