/*
	@name : program09.c
	@brief : Program to print even numbers from 2 to 20 using a for loop.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 28 July 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Entry Point Function
int main(void)
{
	//Code 
	printf("Program Execution Started\n");
	for(int le = 2; le <= 20; le+=2)
	{
		printf("%d\n", le);
	}

	//End Statement
	printf("Program Execution Completed\n");
	return(0);
}
