/*
	@name : pattern03.c
	@brief : demonstration of different patterns using Nested loop in C
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 26 July 2025
	@copyright : -
*/

//header file
#include <stdio.h>


//Global Variable defination
int ole = 1;
int ile = 'E';

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	for(ole = 1; ole <= 5; ole++)
	{
		for(ile = 'E'; ile >= 'A'; ile--)
		{
			printf("%c ",ile);

		}
		printf("\n");
	}

	//End statement
	printf("Program Execution Completed\n");

	return(0);
}