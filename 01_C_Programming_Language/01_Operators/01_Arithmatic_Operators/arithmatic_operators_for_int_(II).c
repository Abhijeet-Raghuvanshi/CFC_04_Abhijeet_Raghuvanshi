/*
	@name : arithmatic_operators_for_int_(II).c
	@brief : This file demostrate the arithmatic operators in C Language for int 
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@data : 13 July 2025
*/

//Header files
#include <stdio.h>

//global variable defination
int ivalue01 = 101;
int ivalue02 = 202;
int iresult = 0;

//Entry point function 

int main (void)
{
	//code

	//addition operation 
	iresult = ivalue01 + ivalue02;
	printf("Addition Operation : %d + %d = %d\n", ivalue01, ivalue02, iresult);

	//Subtraction Operation 
	iresult = ivalue01 - ivalue02;
	printf("Subtraction Operation : %d - %d = %d\n", ivalue01, ivalue02, iresult);

	//division (quotient) Operation
	iresult = ivalue01 / ivalue02;
	printf("Division (queotient) Operation : %d / %d = %d\n", ivalue01, ivalue02, iresult);

	//Multiplication Operation 
	iresult = ivalue01 * ivalue02; 
	printf("Multiplication operation : %d * %d = %d\n", ivalue01, ivalue02, iresult);

	//Division (Remainder) Operation
	iresult = ivalue01 % ivalue02;
	printf("Division(Remainder) Operation : %d / %d = %d\n", ivalue01, ivalue02, iresult);

	//pre increment
	iresult = ++ivalue01;
	printf("Pre increment Operation : %d\n", iresult);

	//post increment 
	iresult = ivalue02++;
	printf("Post increment Operation : %d\n", iresult);

	//pre decrement
	iresult = --ivalue01;
	printf("Pre decrement Operation : %d\n", iresult);

	//post decrement
	iresult = ivalue02--;
	printf("Post decrement Operation: %d\n",iresult);

	//convert into negative
	iresult = -iresult;
	printf("Convert to Negative : %d\n", iresult);


	//Return Success
	return (0);
}