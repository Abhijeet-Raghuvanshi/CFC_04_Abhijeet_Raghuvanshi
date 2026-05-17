/**
 * @file : pattern_10.c
 * @brief : Implementation of the following Pattern
 * 			
 * 			5 	5 	5 	5 	5 	5 	5 	5 	5
 * 				4 	4 	4 	4 	4 	4 	4
 * 					3 	3 	3 	3 	3
 * 						2 	2  	2
 * 							1 	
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
	inum = 5;											// initializing value to ch

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < ole || ile >= (9 - ole))			// conditions for space
			{
			
				printf(" \t");							// printing space
			}

			else 										// for pattern
			{
				printf("%d\t", inum);					// printing pattern
			}

		}

		inum--;											// for decrement by 1
		printf("\n");									// new line
	}
}
