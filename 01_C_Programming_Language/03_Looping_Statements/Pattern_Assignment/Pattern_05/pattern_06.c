/**
 * @file : pattern_06.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							A
 * 						C 	B 	A
 * 					E 	D 	C 	B 	A
 * 				G   F 	E 	D 	C 	B 	A
 *  		I 	H 	G 	F 	E 	D 	C 	B 	A	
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
		for(ole = 0; ole < 5; ole++)						// outer loop
	{
		ch = '@' + (2 * ole + 1);						// finding highest ch number in row
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%c\t", ch);						// printing pattern
				ch--;									// for decrement
				
			}
		}
		printf("\n");									// new line
	}
}
