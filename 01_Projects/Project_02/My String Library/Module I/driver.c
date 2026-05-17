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

// Global variable definition
char* userStringInput = NULL;

// Entry Point Function
int main(void)
{
	// Code

	printf("\n");
	fprintf( stdout,"Entering main()...");
	printf("\n\n");

	// Memory allocation for string
	userStringInput = (char*) malloc(sizeof(char) * 100);

	// Prompting for input
	fprintf(stdout,"Enter a String : ");
	fgets( userStringInput, 100, stdin );

	printf("\n\n");

	// Calculating length
	long long userStringLength = mv_strLen( userStringInput );

	// Result
	fprintf(stdout,"Entered String : %s\n", userStringInput);
	fprintf(stdout,"String Length : %d", userStringLength);

	printf("\n\n");


	// Unallocation of used memory
	if( userStringInput )
	{
		free( userStringInput );
		userStringInput = NULL;
	} 

	fprintf(stdout, "Exiting main()...");
	printf("\n");

	// returning success
	return(0);
}
