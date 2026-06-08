/**
 * @file : driver.c 
 * @brief : Implementation of clint side driver file for testing.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 24 May 2026 (Sunday) - 01:25 PM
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

	// Local variable definition
	long long nr_characters;

	
	/*************************************************************\
	 * 	String Copy to no. of characters Function demonstration 
	/*************************************************************/ 

	fprintf(stdout,"String Compare function demonstration : \n");

	// Allocating new strings
	str1 = (char*) malloc(sizeof(char) * MAX_LENGTH);
	str2 = (char*) malloc(sizeof(char) * MAX_LENGTH);

	// Prompt for user to get input
	fprintf(stdout,"\nEnter  String 1 : ");
	fgets(str1, MAX_LENGTH, stdin);

	fprintf(stdout,"\nEnter  String 2 : ");
	fgets(str2, MAX_LENGTH, stdin);

	fprintf(stdout,"\nEnter no. of elements for compare : ");
	scanf("%lld", &nr_characters);


	// removing Enter from string
	str1 = mv_removeEnter(str1);
	str2 = mv_removeEnter(str2);

	// Reallocation of Strings
	str1 = (char*) realloc(str1, sizeof(char) * (mv_strLen(str1) + 1));
	str2 = (char*) realloc(str2, sizeof(char) * (mv_strLen(str2) + 1));
	

	printf("\n\n");

	// String before Compare
	fprintf(stdout, "String before compare:\n");
	printf("\nString 1 : %s\n", str1);
	printf("String 2 : %s", str2);

	printf("\n\n");
	// Calling function for compare
	long long returnVal = mv_strnCmp(str1, str2, nr_characters);

	if ( returnVal == 0 )
	{
		fprintf(stdout, "%s is eqaul to %s by %lld characters\n", str1, str2, nr_characters);
	}

	else if( returnVal > 0 )
	{
		fprintf(stdout, "%s is greater than %s by %lld characters\n", str1, str2, nr_characters);
	}

	else if( returnVal < 0 )
	{
		fprintf(stdout,"%s is lesser than %s by %lld characters\n", str1, str2, nr_characters);
	}

	else
	{
		fprintf(stdout,"\n");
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
