/*
	@file : weekend_or_not.c
	@brief : This program determines that wheather a given day is a weekday or a weekend.
			 Days are represented as numbers (1 for MOnday and 7 Sunday).
			 If the day is 6 (Saturday) or 7 (Sunday), it's a weekend.
			 Otherwise it's a weekday.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 22 Jul 2025
*/

//Header files
#include <stdio.h>

//Global Variable defination
int day = 6; // 1 : Monday, 7 : Sunday

//Entry Point Function
int main(void)
{
	//Code
	printf("Program Execution Started\n");

	if(day == 6 || day == 7)
		printf("It's a weekend!\n");
	else 
		printf("It's a weekday.\n");


	//end statement
	printf("Program Execution Completed.\n");

	//return success
	return(0);
}