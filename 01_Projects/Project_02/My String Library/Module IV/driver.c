/**
 * @file : driver.c 
 * @brief : Implementation of clint side driver file for testing.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 May 2026 (Thursday) - 05:56 PM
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
	 * 	String Comparision Function demonstration 
	/************************************************/ 

	fprintf(stdout,"String Compare function demonstration : \n");

	// Allocating new strings
	str1 = (char*) malloc(sizeof(char) * MAX_LENGTH);
	str2 = (char*) malloc(sizeof(char) * MAX_LENGTH);

	// Prompt for user to get input
	fprintf(stdout,"\nEnter  String 1 : ");
	fgets(str1, MAX_LENGTH, stdin);

	fprintf(stdout,"Enter string 2 : ");
	fgets(str2, MAX_LENGTH, stdin);

	// Reallocation of Strings
	str1 = (char*) realloc(str1, sizeof(char) * (mv_strLen(str1) + 1));
	str2 = (char*) realloc(str2, sizeof(char) * (mv_strLen(str2) + 1));

	printf("\n\n");

	// removing Enter from both string
	str1 = mv_removeEnter(str1);
	str2 = mv_removeEnter(str2);

	// String before Comparision
	fprintf(stdout, "String before comparision:\n");
	printf("\nString 1 : %s\n", str1);
	printf("String 2 : %s\n", str2);

	// Calling function for concate
	long long compare_result = mv_strCmp(str1, str2);

	printf("\n\n");


	// Strings after concate
	fprintf(stdout,"String After Comparision :\n");

	if( 0 == compare_result )
	{
		printf("%s and %s are equal\n\n", str1, str2);
	}

	else if ( compare_result > 0 )
	{
		printf("%s is greater than %s\n\n", str1, str2);
	}

	else
	{
		printf("%s is lesser than %s\n\n", str1, str2);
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
