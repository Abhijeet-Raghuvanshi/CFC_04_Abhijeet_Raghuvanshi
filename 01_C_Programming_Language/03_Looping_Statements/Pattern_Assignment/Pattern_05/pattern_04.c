/**
 * @file : pattern_04.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							A
 * 						A 	B 	A
 * 					A 	B 	C 	B 	A
 * 				A 	B 	C 	D 	C 	B 	A
 *  		A 	B 	C 	D 	E 	D 	C 	B 	A 	
 * 	 			
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 27 Sept 2025
 */

#include<stdio.h> 			// Header Files

// Global variable definition
int ole;
int ile;
char ch;

// Entry point function
int main(void)
{
	// code
	
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		// outer loop body
		ch = 'A';										// initializing value to ch
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			// inner loop body

			if(ile >= 4 - ole && ile <= 4)				// condition 1
				printf("%c\t", ch + ile - (4 - ole));	// printing pattern

			else if(ile <= 4 + ole && ile > 4)			// condition 2
				printf("%c\t", ch - ile + (4 + ole));	// printing pattern

			else 										// false block
				printf(" \t");							// printing space
		
		}
		
		printf("\n");									// new line
	}
}
