/*
	@name : while_loop.c
	@brief : demonstration of while loop in C
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@date : 19 July 2025
	@copyright : -
*/

//header files
#include <stdio.h>

//Constant and macros
#define 	START_POINT 	1
#define 	END_POINT 		100
#define		STEP 			1

//Global variable defination
int le = 0;

//Entry Point Function
int main (void)
{
	//Code 
	printf("Program Execution Started\n");

	le = START_POINT;
	while(le <= END_POINT)
	{
		//loop block
		printf("le = %d\n", le);
		le = le + STEP;
	}

	//end statement
	printf("Program Execution Completed\n");

	return(0);
}