/*
	@file : tickets.c
	@brief : 
		This program determines the price of the movie ticket based on the age.
		- Age < 12 : Child ticket
		- Age 12 - 59 : Adult ticket
		- Age > 60 : Senior citizen ticket
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 23 Jul 2025
*/

//Header 
#include<stdio.h>

//Global Variable Defination
int age = 65;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	if(age < 12)
	{
		printf("You need Child ticket\n");
	}

	else if(age >= 12 && age <= 59)
	{
		printf("You need a Adult ticket\n");
	}

	else
	{
		printf("You need a Senior citizen ticket\n");
	}

	//End statement
	printf("Program Execution Completed\n");

	return(0);
}