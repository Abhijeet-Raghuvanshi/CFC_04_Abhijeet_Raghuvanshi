/**
 * @file : pattern_1.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							1
 * 						3 	2 	1
 * 					5 	4 	3 	2 	1
 * 				7   6 	5 	4 	3 	2 	1
 *  		9 	8 	7 	6 	5 	4 	3 	2 	1 	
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
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		inum = 2 * ole + 1;								// finding largest number in row
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%d\t", inum);					// printing pattern
				inum--;									// for decrement
				
			}
		}
		printf("\n");									// new line
	}
}