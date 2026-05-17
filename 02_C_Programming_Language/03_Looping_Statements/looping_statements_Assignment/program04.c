/*
	@name : program04.c
	@brief : Program to calculate factorial using a for loop.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 28 July 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Defination
int num = 5, fact = 1;

//Entry POint Address
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	for(int le = 1; le <= num; le++)
	{
		fact *= le;
	}

	printf("Factorial = %d\n", fact);

	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}