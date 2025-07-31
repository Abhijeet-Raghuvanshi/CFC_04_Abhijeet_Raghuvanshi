/*
	@file : program16.c
	@brief : Program to print the Fibonacci series using a while loop
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 29 Jul 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Definition
int num = 29, isPrime = 1;

//Entry Point Function
int main (void)
{
	//Code
	printf("Program Execution Started\n");

	for(int le = 2; le <= num / 2; le++)
	{
		if(num % le == 0)
		{
			isPrime = 0;
			break;
		}
	}

	if(isPrime)
	{
		printf("%d is a Prime Number\n", num);
	}
	else
	{
		printf("%d is not a prime Number\n", num);
	}

	//End Statement
	printf("Program Execution Completed\n");
	return(0);
}