/*
	@name : program10.c
	@brief : Program to print even numbers from 2 to 20 using a while loop.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 28 July 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Defination
int le = 2;

//Entry Point Function
int main(void)
{
	//Code 
	printf("Program Execution Started\n");
	while(le <= 20)
	{
		printf("%d\n", le);
		le += 2;
	}

	//End Statement
	printf("Program Execution Completed\n");
	return(0);
}
