/**
 * @file : code02.c 
 * @brief : Implementation of basic input & output of string using gets().
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 09 April 2026(Thursday) - 10:12 PM
*/

// Headers
#include<stdio.h>

// Global variable definition
char  	inputStr[100];

// Entry point function
int main(void)
{
	// Code

	printf("Enter a string : ");
	gets(inputStr);

	printf("\n\nEntered String : %s\n", inputStr);

	// Returned success
	return(0);
}