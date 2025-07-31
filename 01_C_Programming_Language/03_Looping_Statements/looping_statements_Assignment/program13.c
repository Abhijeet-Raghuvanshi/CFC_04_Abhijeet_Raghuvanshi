/*
	@file : program13.c
	@brief : Program to print the multiplication table of 5 using while loop
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 29 Jul 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable definition
int le = 1;

//Entry Point function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	while(le <= 10)
	{
		printf("5 x %d = %d\n", le, 5 * le);
		le++;
	}

	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}