/*
	@name : program01.c
	@brief : demonstration of looping Statements in C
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

	int le = 1;
	while(le <= 10)
	{
		printf("%d\n", le);
		le++;
	}

	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}