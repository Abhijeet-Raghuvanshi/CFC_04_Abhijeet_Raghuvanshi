/*
	@file : driving_license.c
	@brief :
		This program checks if a person is eligible to get a driving license.
		In most countries, the minimum age to get license is 18.
		If the age is 18 or more, the person is eligible.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 23 Jul 2025
*/

//Header 
#include<stdio.h>

//Global Variable Defination
int age = 16;

//Entry Point Function
int main(void)
{
	//Code 
	printf("Program Execution Started.\n");

	if(age >= 18)
	{
		printf("You are eligible for a driving license.\n");
	}

	else
	{
		printf("You are not eligible for a driving license.\n");
	}

	//end statemnt
	printf("Program Execution Completed\n");

	return(0);
}