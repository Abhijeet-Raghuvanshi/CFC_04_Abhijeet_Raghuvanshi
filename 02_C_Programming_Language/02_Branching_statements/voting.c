/*
	@file : voting.c
	@brief : 
		This program checks if a person is eligible to vote.
		In most countries, the legal voting age is 18.
		If age 18 or more, the person can vote.
		Otherwise they are not eligible.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@copyright : - 
	@date : 22 Jul 2025
*/

//Header Files 
#include <stdio.h>

//Global Variable Defination
int age = 20;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	if (age >= 18)
	{
		printf("You are eligible to vote.\n");
	}

	else
	{
		printf("You are not eligible to vote.\n");
	}

	//End statement
	printf("Program Execution Completed\n");

	return(0);
}
