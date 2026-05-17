/*
	@file : check_number.c
	@brief : 
		This program checks if a given number is positive, negative or zero.
		It prints the appropiate message based on the value on the number.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 23 Jul 2025
*/

//header 
#include <stdio.h>

//Global Variable Defination
int num = -5;

//Entry POint Function
int main(void)
{
	//Code 
	printf("Program Execution Started.\n");

	if(num > 0)
	{
		printf("The number is a Positive Number.\n");
	}

	else if (num < 0)
	{
		printf("The number is negative number.\n");
	}

	else
	{
		printf("The number is Zero\n");
	}

	//End statement
	printf("Program ExecutionCompleted.\n");

	return(0);
}

