/*
	@file : even_odd.c
	@brief :
		This program determines that if a given number is odd or even.
		If a number is divisible by 2, it is even.
		Otherwise, it is odd.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 22 Jul 2025
*/

//Header files
#include<stdio.h>

//Global Variable defination
int num = 11;

//Entry Point Function
int main(void)
{
	//Code 

	printf("Program xecution Started\n");

	if(num % 2 == 0)
	{
		printf("The number is even\n");
	}

	else
	{
		printf("The number is odd\n");
	}

	//End statement
	printf("Program xecution complete\n");

	return(0);
}