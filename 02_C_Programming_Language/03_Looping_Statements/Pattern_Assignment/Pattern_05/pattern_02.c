/**
 * @file : pattern_02.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							*
 * 						*	*	*
 * 					*	*	*	*	*
 * 				*	*	*	*	*	*	*
 *  		*	*	*	*	*	*	*	*	* 	
 * 	 			
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 27 Sept 2025
 */

#include<stdio.h> 			// Header Files

// Global variable definition
int ole;
int ile;

// Entry point function
int main(void)
{
		// Code

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		// outer loop body

		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			// inner loop body
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
				printf(" \t");							// printing space
			else 										// print pattern
				printf("*\t");							// printing stars
		}
		printf("\n");									// new line
	}
}