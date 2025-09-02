/**
 * @file : pattern_05.c
 * @brief : Implementation of the following Pattern
 * 			D
 * 			C	D
 * 			B	C	D
 * 			A	B	C 	D
 * 			B	C	D	
 * 			C	D	
 * 			D	 			
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 Aug 2025
 */

//Header 
#include <stdio.h>

//Global Variable Definition
char ole;
char ile;
int ch = 'D';
int inum = 4;

//Entry point function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	//outer loop
	for(ole = 0; ole <= 2 * inum - 1; ole++)
	{
		//outer loop body

		//inner loop
		for(ile = 0; ile <= inum; ile++)
		{
			//Inner loop body
			if(ole < inum && ile >= inum - 1 - ole)
			{
				printf("%c ", ch);
				ch--;
			}

			else if(ole >= inum && ile >= ole - inum + 1)
			{
				printf("%c ", ch);
				ch--;
			}
		}

		ch = 'D';
		printf("\n");
	}

	printf("Program Execution Completed\n");

	return(0);
}