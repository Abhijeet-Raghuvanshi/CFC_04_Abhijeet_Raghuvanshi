/**
 * @file : pattern_11.c
 * @brief : Implementation of the following Pattern
 * 			
 * 			D
 * 			D	C
 * 			D	C	B
 * 			D	C	B 	A
 * 			D	C	B	
 * 			D	C	
 * 			D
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
	char ch = 'D';											// initializing value to ch

	for(ole = 0; ole < 7; ole++)						// outer loop
	{
		// outer loop body

		for(ile = 0; ile < 4; ile++)					// inner loop
		{
			// inner loop body
			if(ole > 3 && ile < (7 - ole))				// condition to print last three lines
			{
				printf("%c\t", ch); 					// printing pattern
				ch--;									// for decrement
			}

			else if(ile <= ole && ole <= 3)				// condition to print first four lines
			{
				printf("%c\t", ch);						// printng pattern
				ch--;									// decrement
			}

		}

		ch = 'D';										// re-initializing value to ch
		printf("\n"); 									// new line

	}

	printf("Program Execution Completed\n");

	return(0);
}