/* 
	@name : arithmatic_operators_for_long(II).c
	@brief : This file demonstrats the arithmatic operation in C for long
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date : 13 July 2025
	@copyright : -
	*/
	
	//header files
	#include <stdio.h>
	
	//global variables defination
	long long llvalue01 = 1000l;
	long long llvalue02 = 2000L;
	long long llresult = 0;
	
	//Entry point function
	int main(void)
	{
		//Code
	
		//addition Operation
		llresult = llvalue01 + llvalue02;
		printf("Addtion Operation : %lld + %lld = %lld\n", llvalue01, llvalue02, llresult);
	
		//subtraction Operation
		llresult = llvalue01 - llvalue02;
		printf("Subtraction Operation : %lld - %lld = %lld\n", llvalue01, llvalue02, llresult);
	
		//division(QUOTIENT) Operation
		llresult = llvalue01 / llvalue02;
		printf("Division (quotient) Operation : %lld / %lld = %lld\n", llvalue01, llvalue02, llresult);

		//multiplcation operaation
		llresult = llvalue01 * llvalue02;
		printf("Multiplication operation : %lld * %lld = %lld\n", llvalue01, llvalue02, llresult);

		//division (remainder) operation 
		llresult = llvalue01 % llvalue02;
		printf("Division (Remainder) Operation : %lld / %lld = %lld\n", llvalue01, llvalue02, llresult);

		//pre increment
		llresult = ++llvalue01;
		printf("Pre increment operation : %lld\n", llresult);

		//post increment
		llresult = llvalue02++;
		printf("Post increment operation : %lld\n", llresult);

		//pre dercement
		llresult = --llvalue01;
		printf("Pre drecement operation : %lld\n", llresult);

		//post decrement 
		llresult = llvalue02--;
		printf("Post decrement operation : %lld\n", llresult);

		//convert into negative
		llresult = -llresult;
		printf("Convert into negative operation : %lld\n", llresult);


		//Return Success
		return (0);
}