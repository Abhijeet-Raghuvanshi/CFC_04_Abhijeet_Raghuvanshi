/**
 * @file : driver.c 
 * @brief : Implementation of clint side driver file for testing.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 June 2026 (Satday) - 06:31 PM
*/

// Headers 
#include <stdio.h>
#include <stdlib.h>

#include "mv_string.h"

// Constants and macros
#define MAX_LENGTH 	1024

// Global variable definition
char* str1 = NULL;
char* str2 = NULL;

// Entry Point Function
int main(void)
{
	// Code

	printf("\n");
	fprintf( stdout,"Entering main()...");
	printf("\n\n");
	
	/*************************************************************\
	 *  Search String in Another String Function demonstration 
	/*************************************************************/ 

	fprintf(stdout,"Search string in another string function demonstration : \n");

	// Allocating new strings
	str1 = (char*) malloc(sizeof(char) * MAX_LENGTH);
	str2 = (char*) malloc(sizeof(char) * MAX_LENGTH);

	// Prompt for user to get input
	fprintf(stdout,"\nEnter  String1 : ");
	fgets(str1, MAX_LENGTH, stdin);

	fprintf(stdout,"\nEnter String2 to find in String1: ");
	fgets(str2, MAX_LENGTH, stdin);

	// removing Enter from string
	str1 = mv_removeEnter(str1);
	str2 = mv_removeEnter(str2);

	// Reallocation of Strings
	str1 = (char*) realloc(str1, sizeof(char) * (mv_strLen( str1 ) + 1));
	str2 = (char*) realloc(str2, sizeof(char) * (mv_strLen( str2 ) + 1));
	
	printf("\n\n");

	// Calling function for Searching str2 in str1
	char* result = mv_strStr(str1, str2);

	// Output
	if( result != NULL )
	{
		fprintf(stdout, "%s is found in %s at %s\n", str2, str1, result);
	}

	else
	{
		fprintf(stdout,"%s is not found in %s\n", str2, str1);
	}
	

	// Unallocation of used memory
	if( str1 )
	{
		free( str1 );
		str1 = NULL;
	}

	if( str2 )
	{
		free( str2 );
		str2 = NULL;
	}

	// Work done

	fprintf(stdout, "Exiting main()...");
	printf("\n");

	// returning success
	return(0);
}
