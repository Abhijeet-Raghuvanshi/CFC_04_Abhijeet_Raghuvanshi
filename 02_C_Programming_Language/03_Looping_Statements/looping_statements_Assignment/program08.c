/*
	@name : program08.c
	@brief : Program to print reverse counting from 10 to 1 using a while loop.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 28 July 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Defination
int le = 10;

//Entry Point Function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	while(le >= 1)
	{
		printf("%d\n", le);
		le--;
	}

	printf("Program Execution Complete\n");
	return(0);
}