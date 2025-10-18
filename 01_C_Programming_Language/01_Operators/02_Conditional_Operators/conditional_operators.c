/**
	@name : conditional_opeartors.c
	@brief : This file demonstrates conditional operators in C.
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
	@date : 12 July 2025
	@copyright : -
*/

//header file 
#include <stdio.h>


//global variables defination
int inum1;
int inum2;
int iresult;

//entry point function
int main(void)
{
	// Local variable de

	//code

	//greater than Operation
	inum1 = 10;
	inum2 = 20;
	iresult = inum1 > inum2;
	printf("Greater than Operation : %d > %d = %d\n", inum1, inum2, iresult);

	//less than Operation
	inum1 = 100;
	inum2 = 200;
	iresult = inum1 < inum2;
	printf("Less than Operation : %d < %d = %d\n", inum1, inum2, iresult);

	//Check equality
	inum1 = 22;
	inum2 = 22;
	iresult = inum1 == inum2;
	printf("Check equality : %d == %d = %d\n", inum1, inum2, iresult);

	//less than or equal to operation 
	inum1 = 123;
	inum2 = 222;
	iresult = inum1 <= inum2;
	printf("Less than or equality check : %d <= %d = %d\n", inum1, inum2, iresult);

	//greater than or equal to operation
	inum1 = 99;
	inum2 = 345;
	iresult = inum1 >= inum2;
	printf("Greater than or equality check : %d >= %d = %d\n", inum1, inum2, iresult);

	//not equality Check
	inum1 = 789;
	inum2 = 675;
	iresult = inum1 != inum2;
	printf("Not Equality check : %d != %d = %d\n", inum1, inum2, iresult);


	//return success
	return (0);
}

