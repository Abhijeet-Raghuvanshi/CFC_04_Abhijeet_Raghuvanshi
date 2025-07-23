/*
	@name : do_while_loop.c
	@brief : demonstration of do while loop in C
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@date : 19 July 2025
	@copyright : -
*/

//header files 
#include <stdio.h>

//constants and macros
#define 	START_POINT 	1
#define 	END_POINT 		100
#define		STEP 			1

//golbal variable defination
int le = 0;

//Entry Point Function
int main (void)
{
	//Code
	printf("Program Execution Started\n");

	le = START_POINT; //initialization
	do
	{
		//loop block
		printf("le = %d\n", le);
		le = le + STEP;
	} while(le <= END_POINT);

	//end statement 
	printf("Program Execution Completed\n");

	return(0);

}