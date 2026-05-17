/*
	@file : program17.c
	@brief : Program to print the Fibonacci series using a for loop
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 29 Jul 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Definition
int n = 10, t1 = 0, t2 = 1, nextTerm;

//Entry Point Function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	for(int le = 1; le <= n; le++)
	{
		printf("%d\n", t1);
		nextTerm = t1 + t2;
		t1 = t2;
		t2 = nextTerm;
	}
	printf("Program Execution Completed\n");
	return(0);
}