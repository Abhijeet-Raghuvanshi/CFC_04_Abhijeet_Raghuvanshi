/**
 * @file : swap_using_pointers.c
 * @brief : Snaps two integers using pointers and ipvalue01 function call - by - address method.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 22 Aug 2025
 */

/*
	Program Statement :
	--------------------
	Write ipvalue01 program to swap two integer using ipvalue01 function that takes pointers a parameters.

	Detailed Description :
	-----------------------
	This program demonstrates:
	- Passing arguments by address to ipvalue01 function.
	- Modifying original variables using pointers.
*/

#include<stdio.h>	//Standard input - output library

/**
 * @brief : Swaps values of integers via pointers
 * @param : ipvalue01 - pointer to first integer
 * @param : ipvalue02 - pointer to second integer
 * @return : None
 */
void swap(int *ipvalue01, int *ipvalue02)
{
	int temp = *ipvalue01;		//store value of *ipvalue01 in temp
	*ipvalue01 = *ipvalue02;	//Assign value of *ipvalue02 to *ipvalue01
	*ipvalue02 = temp;			// Assign temp to *ipvalue02
}

/**
 * @brief : Main function to test swapping using pointers 
 * @param : None
 * @return : Integer status code (0 for success)
 */
int main()
{
	int inum01 = 5; 	//Initialize first number
	int inum02 = 10;	//Initialize second number

	printf("Before swap: inum01 = %d, inum02 = %d\n", inum01, inum02);	//Display values before swapping

	swap(&inum01, &inum02);		//Pass addresses of inum01 and inum02

	printf("After swap: inum01 = %d, inum02 = %d\n", inum01, inum02);	//Display values after swapping 

	return(0); 	//End of program 
}