/*
	@name : if_else_statement.c
	@brief : demonstration of if else statement in C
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

	//if else branching statements
	if(RED == iColor)
	{
		//True block
		printf("Color is RED\n");
	}
	else 
	{
		//false block
		printf("Color is NOT RED\n");
	}

	if(GREEN == iColor)
	{
		//true block
		printf("Color is GREEN\n");
	}
	else
	{
		//false block
		printf("Color is NOT GREEN\n");
	}

	if(BLUE == iColor)
	{
		//true block
		printf("Color is BLUE\n");
	}
	else 
	{
		//flase block
		printf("Color is NOT BLUE\n"); 
	}
	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}