/*
	@name : arithmatic_operators_for_float.c
	@brief : This file demonstrate  the arithmatic operators in c for float
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet@gmail.com)
	@date : 11 July 2025
	@copyright : -
*/

//Header files
#include <stdio.h>

//global variable defination
float fvalue01 = 3.141f;
float fvalue02 = 4.252F;
float fresult = 0;

//Entry point function

int main (void)
{
	//code

	//addition operation
	fresult = fvalue01 + fvalue02;
	printf("Addition Operation : %f + %f = %f\n", fvalue01, fvalue02, fresult);

	//subtraction Operation
	fresult = fvalue01 - fvalue02;
	printf("Substraction operation: %f - %f = %f\n", fvalue01, fvalue02, fresult);

	//Division(quotient) Operation
	fresult = fvalue01 / fvalue02;
	printf("Division (Quotient) : %f / %f = %f\n", fvalue01, fvalue02, fresult);

	//multiplication Operation
	fresult = fvalue01 * fvalue02;
	printf("Multiplication Operation: %f * %f = %f\n", fvalue01, fvalue02, fresult);

	//Division(remainder) Operation
	fresult = (fvalue01) % (fvalue02);
	printf("Division(Remainder) Operation : %f / %f = %f\n", fvalue01, fvalue02, fresult);

	//pre increment 
	fresult = ++fvalue01;
	printf("Pre increment Operation : %f\n", fresult);

	//post increment
	fresult = fvalue02++;
	printf("Post Increment Operation : %f\n", fresult);

	//pre drecemnet
	fresult = --fvalue01;
	printf("pre decrement operation : %f\n", fresult);

	//post decrement
	fresult = fvalue02--;
	printf("Post decrement operation : %f\n", fresult);

	//convert into negative
	fresult = -fresult;
	printf("Convert into Negative : %f\n", fresult);


	//Return Success
	return (0);
}
