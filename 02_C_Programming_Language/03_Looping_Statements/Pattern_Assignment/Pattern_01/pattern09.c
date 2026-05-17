/*
	@name : pattern07.c
	@brief : demonstration of different patterns using Nested loop in C
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 26 July 2025
	@copyright : -
*/

//header 
#include<stdio.h>

//Global variable defination
int ole = 0;
int ile = 0;

//Entry Point Function
int main (void)
{
	//code

	printf("Program Execution Started\n");

	for(ole = 5; ole > 0; ole--)
	{
		for(ile = 5; ile > 0; ile--)
		{
			printf("%d ", ole);
		}
		printf("\n");
	}

	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}