/*
	@file : discount.c
	@brief : 
		This program checks if a person is eligible for a senior citizen discount.
		In many places, the discount is available for people aged 60 and above.
	@author : Abhijeet Raghuvanshi (raghuvnashiabnhijeet6@gmail.com)
	@copyright : -
	@date : 23 Jul 2025
*/

//Header
#include <stdio.h>

//Global Variable Defination
int age = 55;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started.\n");

	if(age >= 60)
	{
		printf("You are eligible for senior citizen discount.\n");
	}

	else
	{
		printf("You are not eligible for senior citizen discount.\n");
	}

	//End statement
	printf("Program Execution Completed.\n");

	return(0);
}
