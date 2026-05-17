/**
 * @file : pattern_09.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							1
 * 						1 	2 	3 	
 * 					1 	2 	3 	4 	5 	
 * 				1 	2 	3 	4 	5 	6 	7 	
 *  		1 	2 	3 	4  	5 	6 	7 	8 	9 	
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


	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		inum = 1;									// initializing value to inum
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%d\t", inum);					// printing pattern
				inum++;									// increment by 1
			}
		}

		inum = 1;								        // re-initializing the value to inum
		printf("\n");									// new line
	}
}