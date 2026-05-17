/**
 * @file : string01.c 
 * @brief : Implementation of string in C. 
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 May 2026 (Sunday) - 01:05 PM 
*/

// Headers 
#include <stdio.h>

// Global variable definition
char carr[5];

// Entry point function
int main(void)
{
	// Code

	fprintf(stdout,"Enter String of 5 Characters : \n");

	// For loop for writing the characters
	for(int le = 0; le < 5; le++)
	{
		printf("Enter %d character : ", le);
		scanf("%c", &carr[le]);
	}

	printf("\n\n");

	// For loop for reading the characters
	for(int le = 0; le < 5; le++)
	{
		printf("%c", carr[le]);
	}

	// Return success
	return(0);
}