/*
	@name : arithematic_operatoes_for_double(II).c
	@brief : this file demonstrate the arithmatic operation in C for double keyword
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@date : 13 July 2025
	@copyright : -
*/

//Header files
#include <stdio.h>

//global variable defination
double dvalue01 = 5.117;
double dvalue02 = 2.036;
double dresult = 0;

//Entry point function 
int main (void)
{
	//Code

	//Addition Operation 
	dresult = dvalue01 + dvalue02;
	printf("Addition OPeration : %lf + %lf = %lf\n", dvalue01, dvalue02, dresult);

	//Substraction Operation
	dresult = dvalue01 - dvalue02;
	printf("Subtraction Operation : %lf - %lf = %lf\n", dvalue01, dvalue02, dresult);

	//division(quotient) Operation
	dresult = dvalue01 / dvalue02;
	printf("Division (quotient) Operation : %lf / %lf = %lf\n", dvalue01, dvalue02, dresult);

	//multiplication operation
	dresult = dvalue01 * dvalue02;
	printf("Multiplication Operation : %lf * %lf = %lf\n", dvalue01, dvalue02, dresult);

	/*
	//division (remainder) Operation
	dresult = dvalue01 % dvalue02;
	printf("Division (remainder) Operation : %lf / %lf = %lf\n", dvalue01, dvalue02, dresult);
	*/

	//pre increment 
	dresult = ++dvalue01;
	printf("Pre increment operation : %lf\n", dresult);

	//post increment
	dresult = dvalue02++;
	printf("Post increment Operation : %lf\n", dresult);

	//pre decrement
	dresult = --dvalue01;
	printf("Pre decrement Operation : %lf\n", dresult);

	//post decrement 
	dresult = dvalue02--;
	printf("Post decrement Operation : %lf\n", dresult);

	//convert into negative
	dresult = -dresult;
	printf("Convert into Negative : %lf\n", dresult);


	//Return Sucess
	return (0);
}