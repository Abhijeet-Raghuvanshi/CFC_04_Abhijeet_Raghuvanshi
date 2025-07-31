/*
	@name : pattern07.c
	@brief : demonstration of different patterns using Nested loop in C
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 27 July 2025
	@copyright : -
*/

//header file
#include <stdio.h>


//Global Variable defination
int ole = 1;
int ile = 1;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	for(ole = 5; ole > 0; ole--)
	{
		for(ile = 5; ile > 0; ile--)
		{
			printf("%d ",ile);
		}
		printf("\n");
	}

	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}