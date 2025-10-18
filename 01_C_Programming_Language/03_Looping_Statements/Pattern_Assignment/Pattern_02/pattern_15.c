/**
 * @file : pattern_15.c
 * @brief : Implementation of Following Pattern C.
 * 		|
 * 		|	|
 * 		|	|	/
 * 		|	/	_	_
 * 		/	_ 	_ 	_
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 9 Aug 2025
 */

//Header 
#include<stdio.h>

//Global variable definition 
int ole;
int ile;
int inum = 5;
//Entry point Function
int main(void)
{
	//Code
	printf("Program Execution Started.\n");

	//outer loop
	for(ole = 0; ole < 5; ole++)
	{
		//outer loop body
		//inner loop 
		for(ile = 0; ile < 5; ile++)
		{
			//inner loop body
			if(ole > ile)
			{
				printf("_ ");
			}

			else if(ile == ole)
			{
				printf("/ ");
			}

			else
			{
				printf("| ");
			}

		} 

		printf("\n");
	}

	printf("Program Execution Completed\n");

	//End Statement
	return(0);
} 