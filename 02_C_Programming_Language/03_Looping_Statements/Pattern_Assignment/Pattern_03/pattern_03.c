/**
 * @file : pattern_03.c
 * @brief : Implementation of the following Pattern
 * 			3
 * 			3	2
 * 			3	2	1
 * 			3	2	1 	0
 * 			3	2	1	
 * 			3	2	
 * 			3	 			
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 Aug 2025
 */


//Header
#include<stdio.h>

//Global variable definition
int ole = 0;
int ile = 0;
int inum = 3;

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
				printf("%d ", inum);
				inum = inum - 1;
			}

			else if(ile <= ole && ole <= 3)
			{
				printf("%d ", inum);
				inum = inum - 1;
			}

		}
		inum = 3;
		printf("\n");

	}
}