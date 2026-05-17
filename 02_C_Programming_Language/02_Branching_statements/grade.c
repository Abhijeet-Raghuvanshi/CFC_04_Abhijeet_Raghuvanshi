/*
	@file : grade.c
	@brief :
		This program assigns a grade to a student based on marks.
		- Marks >= 90 : Grade A
		- Marks >= 75 : Grade B
		- Marks >= 50 : Grade C
		- Marks < 50 : Grade D
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 22 Jul 2025
*/

//header
#include <stdio.h>

//Global Variable Defination
int marks = 85;

//Entry Point function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	if(marks >= 90)
	{
		printf("Grade : a\n");
	}

	else if(marks >= 75)
	{
		printf("Grade : B\n");
	}

	else if(marks >= 50)
	{
		printf("Grade : C\n");
	}

	else
	{
		printf("Grade : F\n");
	}

	//End statement
	printf("Program Execution Completed\n");

	return(0);
}