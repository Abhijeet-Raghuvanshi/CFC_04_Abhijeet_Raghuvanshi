/*
	@name : if_statement.c
	@brief : demonstration of if statement in C
	@author : Abhijeet Raghuvanshi (raghuvnashiabhijeet6@gmail.com)
	@date : 19 July 2025
	@copyright : -
*/

//header files
#include <stdio.h>

//constant and macros
#define 	RED		1
#define 	GREEN	2
#define  	BLUE 	3

//global variable defination
int iColor = 0;

//Entry Point Function
int main (void)
{
	//Code
	printf("Program Execution Started\n");

	//if branching statement
	if(RED == iColor)
	{
		//True Block
		printf("Color is RED\n");
	}
	if(GREEN == iColor)
	{
		//True Block
		printf("Color is GREEN\n");
	}
	if(BLUE == iColor)
	{
		//True Block
		printf("Color is BLUE\n");
	}

	//End Statement
	printf("Program Execution Completed");

	//return success
	return(0);
}