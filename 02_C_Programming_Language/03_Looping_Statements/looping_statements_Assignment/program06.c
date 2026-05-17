/*
	@name : program06.c
	@brief : Program to calculate factorial using a while loop.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 28 July 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Defination
int num = 5, fact = 1, le = 1;

//Entry Point Function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	while(le <= num)
	{
		fact *= le;
		le++;
	}

	printf("Factorial = %d\n", fact);
	printf("Program Execution Completed\n");

	return(0);
}