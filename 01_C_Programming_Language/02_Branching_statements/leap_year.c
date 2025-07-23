/*
	@file : leap_year.c
	@brief : 
		This program checks if a given year is a leap year.
		A year is a leap year if :
		- It is divisible by 4, but not by 100, OR
		- It is divisible by 400
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 22 Jul 2025
*/

//Header 
#include<stdio.h>

//Gobal Variable Defination
int year = 2024;

//Entry point function 
int main(void)
{
	//Code

	printf("Program Execution Started.\n");

	if((year % 4 == 0 && year != 0) || (year % 400 == 0))
	{
		printf("%d is a leap year!\n", year);

	}

	else
	{
		printf("%d is not a leap year.\n", year);
	}

	//End statement
	printf("Program Execution Completed\n");

	return(0);
}