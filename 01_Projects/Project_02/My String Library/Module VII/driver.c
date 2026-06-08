/**
 * @file : driver.c 
 * @brief : Implementation of clint side driver file for testing.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 June 2026 (Monday) - 03:45 PM
*/

// Headers 
#include <stdio.h>
#include <stdlib.h>

#include "mv_string.h"

// Constants and macros
#define MAX_LENGTH 	1024

// Global variable definition
char* str1 = NULL;
char  toSearchChar;

// Entry Point Function
int main(void)
{
	// Code

	printf("\n");
	fprintf( stdout,"Entering main()...");
	printf("\n\n");
	
	/*************************************************************\
	 * 	String Character Search Function demonstration 
	/*************************************************************/ 

	fprintf(stdout,"String character search function demonstration : \n");

	// Allocating new strings
	str1 = (char*) malloc(sizeof(char) * MAX_LENGTH);

	// Prompt for user to get input
	fprintf(stdout,"\nEnter  String : ");
	fgets(str1, MAX_LENGTH, stdin);

	fprintf(stdout,"\nEnter a character to search : ");
	scanf("%c", &toSearchChar);


	// removing Enter from string
	str1 = mv_removeEnter(str1);

	// Reallocation of Strings
	str1 = (char*) realloc(str1, sizeof(char) * (mv_strLen(str1) + 1));	

	printf("\n\n");

	// Entered String 
	printf("Entered String : %s\nand char : %c", str1, toSearchChar);
	
	printf("\n\n");
	// Calling function for Search
	char* result = mv_strChr(str1, toSearchChar);

	if( NULL != result )
	{
		fprintf(stdout,"%c character is found at %s\n", toSearchChar, result);
	}

	else
	{
		fprintf(stdout,"%c character is not found.\n", toSearchChar);
	}
	

	// Unallocation of used memory
	if( str1 )
	{
		free( str1 );
		str1 = NULL;
	}

	// Work done

	fprintf(stdout, "Exiting main()...");
	printf("\n");

	// returning success
	return(0);
}
