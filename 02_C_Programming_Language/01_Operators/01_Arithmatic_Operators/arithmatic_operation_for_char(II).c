/*
	@name : arithmatic_operation_for_char(II).c
	@brief : This file demonstrate the arithmatic operation in C for char
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@date : 13 July 2025
*/

//header file
#include <stdio.h>

//global variable defination 
char cvalue01 = 'a';
char cvalue02 = 'b';
char cresult;

//Entry point function
int main (void)
{
	//Code

	//addition Operation
	cresult = cvalue01 + cvalue02;
	printf("Addition Operation : %hhd + %hhd = %hhd\n", cvalue01, cvalue02, cresult);

	//substraction Operation 
	cresult = cvalue01 - cvalue01;
	printf("Subtraction Operation : %hhd - %hhd = %hhd\n", cvalue01, cvalue02, cresult);

	//division (quotient) Operation
	cresult = cvalue01 / cvalue02;
	printf("Division Operation : %hhd / %hhd = %hhd\n", cvalue01, cvalue02, cresult);

	//multiplication operation
	cresult = cvalue01 * cvalue02;
	printf("Multiplication Operation : %hhd * %hhd = %hhd\n", cvalue01, cvalue02, cresult);

	//division (remainder) operation
	cresult = cvalue01 % cvalue02;
	printf("Division (remainder) Operation : %hhd / %hhd = %hhd\n", cvalue01, cvalue02, cresult);

	//pre increment 
	cresult = ++cvalue01;
	printf("Pre increment : %hhd\n", cresult);

	//post increment 
	cresult = cvalue02++;
	printf("Post increment : %hhd\n", cresult);

	//pre decrement
	cresult = --cvalue01;
	printf("Pre decrement : %hhd\n", cresult);

	//post decremnt
	cresult = cvalue02--;
	printf("Post decrement : %hhd\n", cresult);

	//convert into negative
	cresult = -cresult;
	printf("Convert into negative : %hhd\n", cresult);


	//Return Success
	return (0);
}