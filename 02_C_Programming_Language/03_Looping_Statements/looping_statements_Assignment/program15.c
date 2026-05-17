/*
	@file : program15.c
	@brief : Program to print the Fibonacci series using a while loop
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 29 Jul 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Deinition
int n = 10, t1 = 0, t2 = 1, nextTerm, le = 1;

//Entry Point Function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	while(le <= n)
	{
		printf("%d\n", t1);
		nextTerm = t1 + t2;
		t1 = t2;
		t2 = nextTerm;
		le++;
	}

	//End Statement
	printf("Program Execution Completed\n");
	return(0);
}