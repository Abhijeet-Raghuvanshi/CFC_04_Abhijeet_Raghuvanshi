/*
	@name : for_loop.c
	@brief : demonstration of for loop in C
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 19 July 2025
	@copyright : -
*/

//header file
#include <stdio.h>

//constanst and macros 
#define 	START_POINT 	1
#define 	END_POINT 		100
#define		STEP			1

//Global variable defination
int le = 0;

//Entry Point Function 
int main (void)
{
	//code
	printf("Program Execution Started\n");

	for(le = START_POINT; le <= END_POINT; le += STEP)
	{
		//loop block
		printf("le = %d\n", le);
	}
	printf("Program Execution Completed\n");

	return(0);
} 