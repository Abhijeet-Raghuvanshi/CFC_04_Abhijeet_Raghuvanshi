/**
 * @file : code_01.c
 * @brief : Demonstration of pointers in C.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 15 Aug 2025
 */

//header 
#include<stdio.h>

//Function declaration 
void honey(int *ipValue01, int *ipValue02);

//Entry Point Function
int main(void)
{
	//Code

	//Local variable definition
	int inum01 = 26;
	int inum02 = 97;

	printf("inum01 = %d \n", inum01);
	printf("inum02 = %d \n", inum02);

	//Function calling
	honey(&inum01, &inum02);

	printf("-----------------\n");

	printf("inum01 = %d \n", inum01);
	printf("inum02 = %d \n", inum02);

	return(0);
}


void honey(int *ipValue01, int *ipValue02)
{
	//local variable definition
	int ivalue = 0;

	//Code
	ivalue = *ipValue01;
	*ipValue01 = *ipValue02;
	*ipValue02 = ivalue;
}