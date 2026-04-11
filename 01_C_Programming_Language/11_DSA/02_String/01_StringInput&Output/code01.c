/**
 * @file : code01.c 
 * @brief : Implementation of simple input & output code of string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 09 April 2026 (Thursday) - 10:06 PM
*/

// Headers
#include<stdio.h>

// Global variable definition
char 	inputStr[100];

// Entry point Function
int main(void)
{
	// Code
	printf("Enter a string : ");
	scanf("%s", inputStr);

	printf("\n\nEntered String : %s\n", inputStr);

	// Return Success
	return(0);
}
