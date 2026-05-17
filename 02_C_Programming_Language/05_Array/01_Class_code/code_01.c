/**
 * @file : code_01.c
 * @brief : Implementation of Array in C.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 12 Aug 2025
 */

//Header
#include<stdio.h>

//Constants and macros
#define NO_OF_ELEMENTS 10

//Entry point address
int main(void)
{
	//local variable definition
	int iarr[NO_OF_ELEMENTS] = {10, 20, 30, 40, 55, 66, 777, 808, 9999, 1919};

	//loop
	for(int le = 0; le < NO_OF_ELEMENTS; le++)
	{
		printf("Element on %d is = %d\n", le, iarr[le]);
	} 

	return(0);
}