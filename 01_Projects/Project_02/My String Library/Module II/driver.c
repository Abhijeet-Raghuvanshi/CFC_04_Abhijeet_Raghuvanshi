/**
 * @file : driver.c 
 * @brief : Implementation of clint side driver file for testing.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 May 2026 (Sunday) - 04:55 PM
*/

// Headers 
#include <stdio.h>
#include <stdlib.h>

#include "mv_string.h"

// Constants and macros
#define MAX_LENGTH 	1024

// Global variable definition
char* userStringInput = NULL;

// Entry Point Function
int main(void)
{
	// Code

	printf("\n");
	fprintf( stdout,"Entering main()...");
	printf("\n\n");

	/***********************************\
	 * 	String length Function demonstration 
	/***********************************/ 

	fprintf(stdout,"String Length function demonstration : \n");

	// Memory allocation for string
	userStringInput = (char*) malloc(sizeof(char) * MAX_LENGTH);

	// Prompting for input
	fprintf(stdout,"Enter a String : ");
	fgets( userStringInput, MAX_LENGTH, stdin );

	printf("\n\n");

	// Reallocation of String
	userStringInput = (char*) realloc(userStringInput, sizeof(char) * (mv_strLen(userStringInput + 1)));

	// Calculating length
	long long userStringLength = mv_strLen( userStringInput );

	// Result
	fprintf(stdout,"Entered String : %s\n", userStringInput);
	fprintf(stdout,"String Length : %d", userStringLength);

	printf("\n\n");


	/***********************************\
	 * 	String Copy Function demonstration 
	/***********************************/ 

	fprintf(stdout,"String Length function demonstration : \n");

	// Allocating new strings
	char* srcString = (char*) malloc(sizeof(char) * MAX_LENGTH);
	char* destString = (char*) malloc(sizeof(char) * MAX_LENGTH);

	// Prompt for user to get input
	fprintf(stdout,"\nEnter a String to copy : ");
	fgets(srcString, MAX_LENGTH, stdin);

	// reallocating srcString after getting input
	srcString = (char*) realloc(srcString, sizeof(char) * (mv_strLen(srcString) + 1));

	printf("\n\n");

	// String before Copying
	fprintf(stdout, "String before Copying:\n");
	printf("\nSource String : %s\n", srcString);
	printf("Destination String : %s\n", destString);

	// Calling function for copying
	long long srcLength = mv_strCpy(srcString, destString);

	printf("\n\n");


	// Strings after copying
	fprintf(stdout,"String After Copying :\n");
	printf("\nSource String : %s\n", srcString);
	printf("Destination String : %s\n\n", destString);


	// Reallocation of Dest String after Copying
	destString = (char*) realloc(destString, sizeof(char) * (mv_strLen(destString) + 1));


	// Unallocation of used memory
	if( userStringInput )
	{
		free( userStringInput );
		userStringInput = NULL;
	} 

	if( srcString )
	{
		free( srcString );
		srcString = NULL;
	}

	if( destString )
	{
		free( destString );
		destString = NULL;
	}

	fprintf(stdout, "Exiting main()...");
	printf("\n");

	// returning success
	return(0);
}
