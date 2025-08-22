/**
 * @file : pattern_01.c
 * @brief : Implementation of the following Pattern
 * 			3
 * 			2	3
 * 			1	2	1
 * 			0	1	2 	3
 * 			1	2	3	
 * 			2	3	
 * 			3	 			
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 Aug 2025
 */


//Header
#include<stdio.h>

//Global variable definition
int ole;
int ile;
int inum = 4;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	//outer loop
	for(ole = 0; ole < 2 * inum - 1; ole++)
	{
		//outer loop body

		//inner loop
		for(ile = 0; ile < inum; ile++)
		{
			//inner loop body
			if (ole < inum && ile >= inum - 1 - ole)
			{
				printf("%d ", ile);
			}

			else if (ole >= inum && ile >= ole - inum + 1)
			{
				printf("%d ", ile);
			}
		}
		printf("\n");

	}

	printf("Program Execution Completed\n");

	return (0);
}