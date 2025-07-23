/*
	@name : switch_case.c
	@brief : demonstration of switch case in C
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

	switch(iColor)
	{
	case RED :
		printf("Color is RED\n");
		break;

	case GREEN :
		printf("Color is GREEN\n");
		break;

	case BLUE :
		printf("Color is BLUE\n");

	default :
		printf("NO such Color is Present\n");
		break;
	}

	//End statement
	printf("Program Execution Completed\n");

	return(0);
}