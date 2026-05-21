/**
 * @file : driver.c 
 * @brief : Implementation of clint side driver file for testing.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 May 2026 (Wednesday) - 04:13 PM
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

	
	/************************************************\
	 * 	String Concatenation Function demonstration 
	/************************************************/ 

	fprintf(stdout,"String Concate function demonstration : \n");

	// Allocating new strings
	str1 = (char*) malloc(sizeof(char) * MAX_LENGTH);
	str2 = (char*) malloc(sizeof(char) * MAX_LENGTH);

	// Prompt for user to get input
	fprintf(stdout,"\nEnter  String 1 : ");
	fgets(str1, MAX_LENGTH, stdin);

	fprintf(stdout,"Enter string 2 : ");
	fgets(str2, MAX_LENGTH, stdin);

	// removing Enter from both string
	str1 = mv_removeEnter(str1);
	str2 = mv_removeEnter(str2);
	
	// reallocating str2 after getting input
	str2 = (char*) realloc(str2, sizeof(char) * (mv_strLen(str2) + 1));

	printf("\n\n");

	// String before concate
	fprintf(stdout, "String before concate:\n");
	printf("\nString 1 : %s\n", str1);
	printf("String 2 : %s\n", str2);

	// Calling function for concate
	str1 = mv_strCat(str1, str2);

	printf("\n\n");


	// Strings after concate
	fprintf(stdout,"String After Concate :\n");
	printf("\nString 1 : %s\n", str1);
	printf("String 2 : %s\n\n", str2);


	// Reallocation of str1 after concating
	str1 = (char*) realloc(str1, sizeof(char) * (mv_strLen(str1) + 1));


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
