/*
	@file : century_year.c
	@brief :
		This program checks if a given year is a century year.
		A year is a century year if it is divisible by 100.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 23 Jul 2025
*/

//Header
#include<stdio.h>

//Global Variable Defination
int year = 1900;

//ENtry point Function
int main(void)
{
	//Code
	printf("Program Execution Started.\n");

	if(year % 100 == 0)
	{
		printf("%d is a century year.\n", year);
	}

	else
	{
		printf("%d is not a century year.\n", year);
	}

	//End Statement
	printf("Program Execution Completed.\n");

	return(0);
}