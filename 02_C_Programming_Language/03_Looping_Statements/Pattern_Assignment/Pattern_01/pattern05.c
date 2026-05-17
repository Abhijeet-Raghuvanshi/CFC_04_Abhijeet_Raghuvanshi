/*
	@name : pattern05.c
	@brief : demonstration of different patterns using Nested loop in C
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 26 July 2025
	@copyright : -
*/

//header file
#include <stdio.h>


//Global Variable defination
int ole = 'E';
int ile = 1;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	for(ole = 'E'; ole >= 'A'; ole--)
	{
		for(ile = 1; ile <= 5; ile++)
		{
			printf("%c ",ole);

		}
		printf("\n");
	}

	//End statement
	printf("Program Execution Completed\n");

	return(0);
}