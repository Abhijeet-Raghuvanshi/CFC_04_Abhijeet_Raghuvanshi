/**
	@file : code_01.c
	@brief : Demonstration of functions in C
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 03 Aug 2025
	@copyright : -
*/

//Header
#include<stdio.h>

//Function Declaration 
int factorialOfNumber(int in_ivalue);
void printPattern01();

//Entry Point Function
int main(void)
{
	//Local Variable Definition
	int iresult = 0;
	int ivalue = 0;

	//Code
	printf("Program Execution Started\n");

	//Calling print pattern
	printPattern01();

	//Calling factorial
	ivalue = 5;
	iresult = factorialOfNumber(ivalue);
	printf("Factorial of %d is : %d\n", ivalue, iresult);

	//calling print pattern
	printPattern01();

	//Calling Factorial
	ivalue = 8;
	iresult = factorialOfNumber(ivalue);

	printf("Factorial of %d is : %d\n", ivalue, iresult);

	printPattern01();

	//End statement
	printf("Program Execution Completed\n");

	//return Statement
	return(0);
}


//print pattern function definition
void printPattern01(void)
{
	//local variable defination
	int ole = 0;
	int ile = 0;

	//Code
	//outer loop
	for(ole = 0; ole < 5; ole++)
	{
		//outer loop body

		//inner loop
		for(ile = 0; ile < 5; ile++)
		{
			//inner loop body
			printf("* ");
		}

		printf("\n");
	}
}

//factorial function definition
int factorialOfNumber(int in_ivalue)				
{
	//local variable definition
	int ifactorial = 0;
	int le = 0;

	//Code
	ifactorial = 1;

	//for loop
	for(le = 1; le <= in_ivalue; le++)
	{
		//loop body
		ifactorial = ifactorial * le;
	}

	return(ifactorial);
}