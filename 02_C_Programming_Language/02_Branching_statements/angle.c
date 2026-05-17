/*
	@file : angle.c
	@brief : 
		This program checks if three given angles form a valid triangle.
		The sum of their angles must be 180 degrees.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : - 
	@date : 22 Jul 2025
*/

//Header
#include<stdio.h>

//Global Variable Definition 
int angle1 = 60, angle2 = 60, angle3 = 60;

//Entry Point Function
int main(void)
{
	//Code

	printf("Program Execution Started\n");

	if(angle1 + angle2 + angle3 == 180)
	{
		printf("The angles form a valid triangle\n");
	}

	else
	{
		printf("The angles do not form a valid triangle\n");
	}

	//End Statement
	printf("Program Execution Completed\n");

	return(0);
}