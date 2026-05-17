/*
	@file : season.c
	@brief : 
		This program determines the season based on the given month number.
		- Winter : December (12), January (1), February (2)
		- Spring : March (3) to May(5)
		- Summer : June (6) to August(8)
		- Autumn : September (9) to November (11)
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 22 Jul 2025
*/

//Header
#include<stdio.h>

//Global Variable Defination
int month = 4;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	if(month == 12 || month == 1 || month == 2)
	{
		printf("Season : Winter\n");
	}

	else if(month >= 3 && month <= 5)
	{
		printf("Season : Spring\n");
	}

	else if(month >= 6 && month <= 8)
	{
		printf("Season : Summer\n");
	}

	else
	{
		printf("Season : Autumn\n");
	}

	//End statement
	printf("Program Execution completed\n");

	return(0);
}