/**
 * @file : pattern_04.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							A
 *						A	B
 *					A	B	C
 *				A	B	C	D
 *			A	B	C	D	E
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
	char ch = 'A';											// initializing value to ch

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= (6 - ole))						// condition for printing patterns
			{
				printf("%c\t", ch);
				ch++;									// for increment
			}

			else 										// for printing space
			{
				printf(" \t");							// printing space
			}
		}

		ch = 'A';										// re-initializing value 'A' to ch
		printf("\n");									// new line
	}

	printf("Program Execution Completed\n");
	return(0);
}
