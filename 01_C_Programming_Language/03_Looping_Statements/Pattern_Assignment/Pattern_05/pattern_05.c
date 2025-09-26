/**
 * @file : pattern_05.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							1
 * 						1 	2 	1
 * 					1 	2 	3 	2 	1
 * 				1 	2 	3 	4 	3 	2 	1
 *  		1 	2 	3 	4 	5 	4 	3 	2 	1	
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
		// outer loop body
		inum = 1;										// initializing value to inum
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			// inner loop body

			if(ile >= 4 - ole && ile <= 4)				// condition 1
				printf("%d\t", inum + ile - (4 - ole));	// printing pattern

			else if(ile <= 4 + ole && ile > 4)			// condition 2
				printf("%d\t", inum - ile + (4 + ole));	// printing pattern

			else 										// false block
				printf(" \t");							// printing space
		
		}
		
		printf("\n");									// new line
	}
}
