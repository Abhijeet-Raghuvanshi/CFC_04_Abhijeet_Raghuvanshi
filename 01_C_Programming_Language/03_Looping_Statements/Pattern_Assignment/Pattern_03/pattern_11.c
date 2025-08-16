/**
 * @file : pattern_11.c
 * @brief : Implementation of the following Pattern
 * 			D
 * 			D	C
 * 			D	C	B
 * 			D	C	B 	A
 * 			D	C	B	
 * 			D	C	
 * 			D	 			
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 Aug 2025
 */


//Header
#include<stdio.h>

//Global variable definition
int ole = 0;
int ile = 0;
char ch = 'D';

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	//outer loop
	for(ole = 0; ole < 7; ole++)
	{
		//outer loop body

		//inner loop
		for(ile = 0; ile < 4; ile++)
		{
			//inner loop body

			if(ole > 3 && ile < (7 - ole))
			{
				printf("%c ", ch);
				ch = ch - 1;
			}

			else if(ile <= ole && ole <= 3)
			{
				printf("%c ", ch);
				ch = ch - 1;
			}

		}
		ch = 'D';
		printf("\n");

	}
}