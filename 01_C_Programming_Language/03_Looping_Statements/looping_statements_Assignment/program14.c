/*
	@file : program14.c
	@brief : Program to find the GCD of two numbers using a while loop
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 29 Jul 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Definition
int a = 56, b = 98;

//Entry POint Function
int main(void)
{
	//Code 
	printf("Program Execution Started\n");

	while(a != b)
	{
		if(a > b)
			a = a - b;
		else
			b = b - a;
	}

	printf("GCD = %d\n", a);

	//End Statement
	printf("Program Execution Completed\n");
	return(0);
}