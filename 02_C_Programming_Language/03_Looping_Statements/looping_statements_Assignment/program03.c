/*
	@name : program03.c
	@brief : Program to find the sum of first 10 natural numbers using a for loop.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 28 July 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Defination
int sum = 0;

//Entry POint Address
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	for(int le = 1; le <= 10; le++)
	{
		sum += le;
	}

	printf("Sum = %d\n", sum);

	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}