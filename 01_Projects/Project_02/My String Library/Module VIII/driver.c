/**
 * @file : driver.c 
 * @brief : Implementation of clint side driver file for testing.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 June 2026 (Satday) - 05:04 PM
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
	 * 	String Reverse Character Search Function demonstration 
	/*************************************************************/ 

	fprintf(stdout,"String reverse character search function demonstration : \n");

	// Allocating new strings
	str1 = (char*) malloc(sizeof(char) * MAX_LENGTH);

	// Prompt for user to get input
	fprintf(stdout,"\nEnter  String : ");
	fgets(str1, MAX_LENGTH, stdin);

	fprintf(stdout,"\nEnter a character to search : ");
	scanf("%c", &toSearchChar);

	printf("\n\n%d\n\n", mv_strLen(str1));

	// removing Enter from string
	str1 = mv_removeEnter(str1);

	// Reallocation of Strings
	str1 = (char*) realloc(str1, sizeof(char) * (mv_strLen(str1) + 1));	

	printf("\n\n");

	// Entered String 
	printf("Entered String : %s\nand char : %c", str1, toSearchChar);
	printf("\n\n%d\n\n", mv_strLen(str1));
	
	printf("\n\n");
	// Calling function for Searching the first apperance of the given character in string
	char* result = mv_strChar(str1, toSearchChar);

	if( NULL != result )
	{
		fprintf(stdout,"%c character is found at ->%s<- from START\n", toSearchChar, result);
	}

	else
	{
		fprintf(stdout,"%c character is not found.\n", toSearchChar);
	}


	// Calling function for Searching the last apperance of the given character in string
	result = mv_strrChar(str1, toSearchChar);

	if( NULL != result )
	{
		fprintf(stdout,"%c character is found at ->%s<- from END.\n", toSearchChar, result);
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
