/*
	@file : triangle.c
	@brief :
		This program determines the type of a triangle based on its three sides.
		- Equilateral : All sides are equal
		- Isosceles : Two sides are equal
		- Scalene : No sides are equal
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 23 Jul 2025
*/

//Header
#include <stdio.h>

//Global variable Defination
int side1 = 5, side2 = 5, side3 = 8;

//Entry Point Function
int main(void)
{
	//Code 

	printf("Program Execution Completed.\n");
	

	if(side1 == side2 && side2 == side3)
	{
		printf("The triangle is Equilateral\n");
	}

	else if(side1 == side2 || side2 == side3 || side1 == side3)
	{
		printf("The triangle is Isosceles.\n");
	}

	else
	{
		printf("The triangle is Scalene.\n");
	}


	//End statement
	printf("Program Execution Completed.\n");
}