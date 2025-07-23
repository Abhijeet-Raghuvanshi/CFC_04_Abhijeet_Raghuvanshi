/*
	@file :senior_citizen.c
	@brief : 
		This program checks if a person is a senior citizen.
		If the age is 60 or more, they are senior citizen.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 22 Jul 2025
*/

//header
#include<stdio.h>

//Global Variable Function
int age = 65;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	if(age >= 60)
	{
		printf("You are a senior citizen\n");
	}

	else
	{
		printf("You are not a senior citizen\n");
	}

	//End statement 
	printf("Program Execution Completed.\n");

	return(0);
}