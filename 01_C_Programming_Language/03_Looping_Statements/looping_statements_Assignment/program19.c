/*
	@file : program19.c
	@brief : Program to reverse a number using a while loop
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 29 Jul 2025
	@copyright : -
*/

//Header 
#include<stdio.h>

//Global Variable Definition
int num = 12345, reversed = 0;

//Entry Point Function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	while(num > 0)
	{
		reversed = reversed * 10 + num % 10;
		num = num / 10;
	}

	printf("Reversed Number is = %d\n", reversed);
	printf("Program Execution Completed\n");

	return(0);
}