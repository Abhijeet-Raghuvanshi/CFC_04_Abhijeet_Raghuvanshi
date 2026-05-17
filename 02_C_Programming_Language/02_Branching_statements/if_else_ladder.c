/*
	@name : if_else_ladder.c
	@brief : demonstration of if else ladder statement in C
	@author : Abhijeet Raghuvanshi (raghuvnashiabhijeet6@gmail.com)
	@date : 19 July 2025
	@copyright : -
*/

//header files
#include <stdio.h>

//constant and macros
#define 	RED 	1
#define		GREEN 	2
#define 	BLUE 	3

//Global variable defination
int iColor = 0;

//Entry Point Function
int main (void)
{
	//Code 
	printf("Program Execution Started\n");

	//if else ladder statements
	if(RED == iColor)
	{
		//true block 1
		printf("Color is RED\n");
	}
	else if(GREEN == iColor)
	{
		//true block 2
		printf("Color is GREEN\n");
	}
	else if(BLUE == iColor)
	{
		// True block 3
		printf("Color is BLUE\n");
	}
	else 
	{
		//false statement
		printf("No such Color\n");
	}

	//End statement
	printf("Program Execution Completed\n");

	return(0);
}