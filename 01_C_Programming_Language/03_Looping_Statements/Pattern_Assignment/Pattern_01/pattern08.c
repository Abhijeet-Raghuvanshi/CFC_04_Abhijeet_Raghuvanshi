/*
	@name : pattern08.c
	@brief : demonstration of different patterns using Nested loop in C
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 27 July 2025
	@copyright : -
*/

//Header 
#include<stdio.h>

//Global Variable Defination
int ole = 0;
int ile = 0;

//Entry Point Function
int main(void)
{
	//Code 
	printf("Program Execution Started\n");

	for(ole = 0; ole < 5; ole++)
	{
		for(ile = 1; ile <= 5; ile++)
		{
			printf("%d ", ile);
		}
		printf("\n");
	}

	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}