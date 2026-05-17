/*
	@file : program11.c
	@brief : Program to print the multiplication table of 5 using for loop
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 29 Jul 2025
	@copyright : -
*/

//header
#include<stdio.h>

//Entry point function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	for(int le = 1; le <= 10; le++)
	{
		printf("5 x %d = %d\n", le, 5 * le);
	}

	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}