/**
 * @file : pattern_02.c
 * @brief : Implementation of the following Pattern
 * 			*
 * 			*	*
 * 			*	*	*
 * 			*	*	*	*
 * 			*	*	*	*	*
 * 			*	*	*	*
 * 			*	*	*
 * 			*	*
 * 			*
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 Aug 2025
 */


//Header
#include <stdio.h>

//Global Variable Definition
int ole = 0;
int ile = 0;

//Entry point function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	//Outer Loop 
	for(ole = 0; ole < 9; ++ole)
	{
		//outer loop body

		//Inner Loop 
		for(ile = 0; ile < 5; ++ile)
		{
			//inner loop body
			if(ole > 4 && ile < (9 - ole))
			{
				printf("* ");
			}

			else if(ile <= ole && ole <= 4)
			{
				printf("* ");
			}
		}

		printf("\n");
	}

	printf("Program Execution Completed\n");
	//End Statement
	return(0);
}