/**
 * @file : code03.c 
 * @brief : Implementation of basic Input & output of string using fgets().
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 09 April 2026 (Thursday) - 10:17 PM
*/

// Headers
#include <stdio.h>

// Global variable definition
char 	inputStr[100];

// Entry point function
int main(void)
{
	// Code
	printf("Enter a string : ");
	fgets(inputStr, 100, stdin);

	printf("\n\nEntered String : %s\n", inputStr);

	// Return success
	return(0);
}

