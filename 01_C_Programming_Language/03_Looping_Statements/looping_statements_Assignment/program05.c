/*
	@name : program05.c
	@brief : Program to find the sum of first 10 natural numbers using a while loop.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 28 July 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Defination
int sum = 0, le = 1;

//Entry Point Function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	while(le <= 10)
	{
		sum += le;
		le++;
	}

	printf("Sum = %d\n", sum);

	printf("Program Execution Completed\n");
	return(0);
}