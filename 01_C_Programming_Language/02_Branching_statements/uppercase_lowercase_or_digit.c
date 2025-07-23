/*
	@file : uppercase_lowercase_or_digit.c
	@brief :
		This program checks wheather a given Character is :
		- Uppercase (A - Z)
		- Lowercase (a - z)
		- A digit (0 - 9)
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright :- 
	@date : 23 Jul 2025
*/

//Header 
#include<stdio.h>

//Global Variable Defination
char ch = 'G';

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started.\n");

	if(ch >= 'A' && ch <= 'Z')
	{
		printf("The Character is an Uppercase letter.\n");
	}

	else if(ch >= 'a' && ch == 'z')
	{
		printf("The Character is an Lowercase letter.\n");
	}

	else if(ch == '0' && ch == '9')
	{
		printf("The Character is a Digit.\n");
	}

	else
	{
		printf("The Character is a special symbol'\n");
	}

	//End Statement
	printf("Program Execution Completed :)\n");

	return(0);
}