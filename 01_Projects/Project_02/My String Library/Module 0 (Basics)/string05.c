/**
 * @file : string05.c
 * @brief : Implementation of String in C using pointer and circumflex operator.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 May 2026 (Sunday) - 02:04 PM
*/

// Headers 
#include<stdio.h>
#include<stdlib.h>

// Global Variable definition 
char* NameString = NULL;

// Entry point function
int main(void)
{
	// Code

	NameString = NULL;

	// Memory Allocation for String
	NameString = (char*) malloc(sizeof(char) * 20);

	// Writing string
	printf("Enter a String : ");
	scanf("%[^\n]", NameString);

	// Reading string
	fprintf(stdout,"Entered string : %s", NameString);

	// freeing allocated memory
	if(NameString)
	{
		free(NameString);
		NameString = NULL;
	}


	// Return Success
	return(0);
}
