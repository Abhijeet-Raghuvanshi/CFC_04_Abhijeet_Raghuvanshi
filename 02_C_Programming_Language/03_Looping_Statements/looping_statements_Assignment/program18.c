/*
	@file : program18.c
	@brief : Program to check if a number is a palindrome using a while loop
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 29 Jul 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Global Variable Definition
int num = 121, reversed = 0;
int temp;

//Entry Point Function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	temp = num;
	while(temp > 0)
	{
		reversed = reversed * 10 + temp % 10;
		temp = temp / 10;
	}

	if(num == reversed)
		printf("%d is a palindrome\n", num);
	else 
		printf("%d is not a palindrome\n", num);

	printf("Program Execution Competed\n");
	return(0);
}