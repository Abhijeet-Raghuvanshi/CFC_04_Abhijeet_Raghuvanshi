/**
 * @file : pattern_07.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							A
 * 						B 	B 	B
 * 					C 	C 	C 	C 	C
 * 				D   D 	D 	D 	D 	D 	D
 *  		E 	E 	E	E	E 	E 	E 	E 	E  	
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
	// Code
	ch = 'A';											// initializing value to ch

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
				printf("%c\t", ch);						// printing pattern
			}
		}

		ch++;											// for increment
		printf("\n");									// new line
	}
}
