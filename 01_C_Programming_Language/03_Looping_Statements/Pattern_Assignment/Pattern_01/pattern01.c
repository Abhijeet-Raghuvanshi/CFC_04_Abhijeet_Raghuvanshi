/*
	@name : pattern01.c
	@brief : demonstration of Nested loop in C
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 26 July 2025
	@copyright : -
*/

//header file
#include <stdio.h>


//Global Variable defination
int ole = 0;
int ile = 0;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	for(ole = 0; ole < 5; ole++)
	{
		for(ile = 0; ile < 5; ile++)
		{
			printf("* ");

		}
		printf("\n");
	}

	//End statement
	printf("Program Execution Completed\n");

	return(0);
}