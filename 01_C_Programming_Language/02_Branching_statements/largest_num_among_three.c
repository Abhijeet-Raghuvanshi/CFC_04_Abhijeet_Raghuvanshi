/*
	@file : largest_num_among_three.c
	@brief : 
		This program checks the largest number from given three numbers.
		The largest number among three prints in output.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 23 Jul 2025
*/

//Header 
#include<stdio.h>

//Global Variable Defination
int num1 = 10, num2 = 20, num3 = 15;

//Entry Point Function
int main(void)
{
	//Code
	printf("Program Execution Started.\n");

	if(num1 > num2 && num1 > num3)
	{
		//true block1
		printf("The largest number is : %d\n", num1);
	}

	else if(num2 > num1 && num2 > num3)
	{
		printf("The largest number is : %d\n", num2);
	}

	else
	{
		printf("The largest number is : $d\n", num3);
	}

	//End Statement
	printf("Program Execution Completed.\n");

	return(0);
}


