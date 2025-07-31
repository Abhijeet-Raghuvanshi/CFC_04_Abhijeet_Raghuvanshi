/*
	@file : program12.c
	@brief : Program to count the number of digits len a number using while loop
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 29 Jul 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global point Variable
int num = 12345, count = 0;

//Entry Point Function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	while(num > 0)
	{
		num /= 10;
		count++;
	}

	printf("Total Digits = %d\n", count);

	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}