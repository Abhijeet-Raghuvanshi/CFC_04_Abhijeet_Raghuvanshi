/*
	@name : arithmatic_operators_for_short(II).c
	@brief : This file demostrate the arithmatic operation in C for short
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 13 July 2025
	@copyright : -
*/

//Header Files
#include <stdio.h>

//global variables defination
short svalue01 = 110;
short svalue02 = 220;
short sresult =0;

//Entry Point function
int main (void)
{
	//Code

	//addition operation
	sresult = svalue01 + svalue02;
	printf("Addition Operation : %hd + %hd = %hd\n", svalue01, svalue02, sresult);

	//Subtraction Operation
	sresult = svalue01  - svalue02;
	printf("Subtraction Operation : %hd - %hd = %hd\n", svalue01, svalue02, sresult);

	//division(Quotient) Operation
	sresult = svalue01 * svalue02;
	printf("Division (Quotient) Operation : %hd / %hd = %hd\n", svalue01, svalue02, sresult);

	//Multipliction Operation
	sresult = svalue01 * svalue02;
	printf("Multiplication Operation : %hd * %hd = %hd\n", svalue01, svalue02, sresult);

	// Division (Remainder) Operation
	sresult = svalue01 % svalue02;
	printf("Division (Remainder) Operation : %hd / %hd = %hd\n", svalue01, svalue02, sresult);

	//pre increment
	sresult = ++svalue01;
	printf("Pre Increment Operation : %hd\n", sresult);

	//post increment
	sresult = svalue02++;
	printf("Post Increment Operation : %hd\n", svalue02);

	//pre Decrement
	sresult = --svalue01;
	printf("Pre decrement operation : %hd\n", svalue01);

	//post decrement
	sresult = svalue02--;
	printf("Post decrement operation : %hd\n", svalue02);


	//Return Success
	return (0);
}