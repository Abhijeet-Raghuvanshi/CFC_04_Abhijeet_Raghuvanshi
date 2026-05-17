/**
 * @file : pattern_03.c
 * @brief : Implementation of the following Pattern
 * 			
 * 							A
 * 						B	A	B
 * 					C	B	A	B	C
 * 				D	C	B	A	B	C	D
 *  		E	D	C	B	A	B	C	D	E 	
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

	for(ole = 0; ole < 5; ole++)									// outer loop
	{
		ch = 'E';								
		for(ile = 0; ile < 9; ile++)
		{
			if(ile >= 4 - ole && ile <= 4)							// condition for print space
			{
				printf("%c\t", ch - ile);							// print space
			}

			else if(ile <= 4 + ole && ile > 4)						// else if block for print pattern
			{
				printf("%c\t", ch - (8 - ile));					// printing pattern
				
			}

			else
			{
				printf(" \t");									// printing space
			}
		}
		printf("\n");									// new line
	}
}