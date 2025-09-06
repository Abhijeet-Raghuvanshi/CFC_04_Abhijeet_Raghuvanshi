/**
 * @file : pattern_13.c
 * @brief : Implementation of the following Pattern
 * 			
 * 			E	E	E	E	E
 *	 			D	D	D	D
 *	 	 			C	C	C
 *						B	B
 *							A 	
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
	char ch = 'E';											// initializing value to ch

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= ole)							    // condition to print pattern
			{
				printf("%c\t", ch);						// printing pattern
			}

			else 										// to print space
			{
				printf(" \t");							// print space
			}
		}

		ch--;											// for decrement
		printf("\n");									// new line
	}

	printf("Program Execution Completed\n");
	return(0);
} 
