/**
 * @file : pattern_08.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							1
 * 						3 	3 	3 	
 * 					5 	5 	5 	5 	5
 * 				7 	7 	7 	7 	7 	7 	7
 *  		9 	9 	9 	9 	9 	9 	9 	9 	9 	
 * 	 			
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 27 Sept 2025
 */

#include<stdio.h> 			// Header Files

// Global variable definition
int ole;
int ile;
int inum;

// Entry point function
int main(void)
{
		// Code
	inum = 1;											// initializing value to ch

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%d\t", inum);					// printing pattern
			}
		}

		inum = inum + 2;								// for increment by 2										// for increment
		printf("\n");									// new line
	}
}
