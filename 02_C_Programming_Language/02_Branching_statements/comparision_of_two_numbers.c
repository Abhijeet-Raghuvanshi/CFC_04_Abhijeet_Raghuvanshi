/*
	@name : comparision_of_two_numbers.c
	@brief : 
		This program finds the greatest of two numbers.
		It compares two numbers and prints the larger one.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 22 Jul 2025
*/

//Header
#include <stdio.h.>

//Global variable defination
int a = 10, b = 15;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	if(a > b)
	{
		printf("The greater number is : %d\n", a);
	}

	else
	{
		printf("The greater number is : %d\n", b);
	}

	//end statement
	printf("Program Execution Completed\n");

	return(0);
}