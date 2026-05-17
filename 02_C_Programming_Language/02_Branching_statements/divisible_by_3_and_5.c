/*
	@file : divisible_by_3_and_5.c
	@brief : 
		This program checks if a given number is divisible by both 3 and 5.
		If the number is divisible by both, it will print a message
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 23 Jul 2025
*/

//Header
#include <stdio.h>

//Global VAriable Defination
int num = 30;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	if(num % 3 == 0 && num % 5 == 0)
	{
		printf("The number is divisible by both 3 and 5.\n");
	}

	else
	{
		printf("The number is not divisible by both 3 and 5.\n");
	}

	//end statement
	printf("Program Execution Completed.\n");

	return(0);
}