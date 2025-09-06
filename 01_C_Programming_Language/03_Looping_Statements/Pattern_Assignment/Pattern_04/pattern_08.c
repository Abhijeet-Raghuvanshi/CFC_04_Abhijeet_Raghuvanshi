/**
 * @file : pattern_08.c
 * @brief : Implementation of the following Pattern
 * 			
 * 			A	B	C	D	E
 *	 			A	B	C	D
 *	 	 			A 	B	C
 *						A	B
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
	char ch = 'A';												// initializing value to ch

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= ole)							    // condition to print pattern
			{
				printf("%c\t", ch);						// printing pattern
				ch++;									// for increment
			}

			else 										// to print space
			{
				printf(" \t");							// print space
			}
		}

		ch = 'A'; 										// re-initializing value to ch
		printf("\n");									// new line
	}

	printf("Program Execution Completed\n");
	return(0);
} 