/**
 * @file : code04.c 
 * @brief : Implementation of basic input & output of string using scan set & circumflex operator and other printing functions.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 09 April 2026 (Thursday) - 10:23 PM
*/

// Headers 
#include <stdio.h>

// Global variable defintion
char 	inputStr[100];

// Entry point function
int main(void)
{
	// code
	printf("Enter a string :");
	scanf("%[^\n]s", inputStr);

	printf("\n\nEntered string : %s\n", inputStr); 		// method 1
	fputs(inputStr, stdout);								// method 2
	fprintf(stdout,"\nEntered String : %s\n", inputStr); 	// method 3

	// Return success
	return(0);
}