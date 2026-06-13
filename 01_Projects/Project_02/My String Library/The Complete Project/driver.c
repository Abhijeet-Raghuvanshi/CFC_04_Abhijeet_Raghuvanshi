/**
 * @file : driver.c 
 * @brief : Implementation of clint side driver file for testing String header file.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 June 2026 (Satday) - 10:01 PM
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
char* str3 = NULL;
char* str4 = NULL;
char* str5 = NULL;
char* newStr = NULL;
long long result = 0;

// Entry Point Function
int main(void)
{
	// Code

	printf("\n");
	fprintf( stdout,"Entering main()...");
	printf("\n\n");
	
	// Demonstration of string header file functions 

	fprintf(stdout,"DEMONSTRATION OF STRING HEADER FILE FUNCTIONS :\n");

	// Allocating new strings
	str1 = (char*) malloc(sizeof(char) * MAX_LENGTH);
	str2 = (char*) malloc(sizeof(char) * MAX_LENGTH);
	str3 = (char*) malloc(sizeof(char) * MAX_LENGTH);
	str4 = (char*) malloc(sizeof(char) * MAX_LENGTH);
	str5 = (char*) malloc(sizeof(char) * MAX_LENGTH);

	// Prompt for user to get input
	fprintf(stdout,"\nEnter String 1 : ");
	fgets(str1, MAX_LENGTH, stdin);

	fprintf(stdout,"\nEnter String 2 : ");
	fgets(str2, MAX_LENGTH, stdin);

	// removing Enter from string
	str1 = mv_removeEnter(str1);
	str2 = mv_removeEnter(str2);

	// Reallocation of Strings
	str1 = (char*) realloc(str1, sizeof(char) * (mv_strLen( str1 ) + 1));
	str2 = (char*) realloc(str2, sizeof(char) * (mv_strLen( str2 ) + 1));
	
	printf("\n\n");

	// Displaying entered strings
	printf("String 1 : %s\n", str1);
	printf("String 2 : %s\n", str2);

	printf("\n\n");

	
	/*************************************************************\
	 *  	  STRING HEADER FILE FUNCTIONS DEMONSTRATION 
	/*************************************************************/
	

	// STRING LENGTH FUNCTION
	printf("STRING LENGTH FUNCTION : \n\n");
	printf("Length of ->%s<- is : %d\n", str1, mv_strLen(str1));
	printf("Length of ->%s<- is : %d\n", str2, mv_strLen(str2));

	printf("\n\n");


	// STRING COPY FUNCTION
	printf("STRING COPY FUNCTION : \n\n");
	printf("Before Copying : \n");
	printf("String 1 : ->%s<-\n", str1);
	printf("New string : ->%s<-\n", str3);

	result = mv_strCpy(str1, str3);

	printf("After Copying : \n");
	printf("String 1 : ->%s<- (%d)\n", str1, mv_strLen(str1));
	printf("New string : ->%s<- (%d)\n", str3, result);

	printf("\n\n");


	// STRING CONCATE FUNCTION
	printf("STRING CONCATE FUNCTION : \n\n");
	printf("Before Concate : \n");
	printf("String 1 : ->%s<-\n", str1);
	printf("String 2 : ->%s<-\n", str2);

	str4 = mv_strCat(str1, str2);

	printf("After Concate : \n");
	printf("New string : ->%s<-\n", str4);
	printf("\n\n");


	// STRING COMPARE FUNCTION
	printf("STRING COMPARE FUNCTION : \n\n");
	printf("String 1 : ->%s<-\n", str1);
	printf("String 2 : ->%s<-\n", str2);

	result = mv_strCmp(str1, str2);

	if( result == 0 )
		printf("->%s<- and ->%s<- are equal.\n", str1, str2);
	else if ( result > 0 )
		printf("->%s<- is greater than ->%s<- (%d)\n", str1, str2, result);
	else
		printf("->%s<- is lesser than ->%s<- (%d)\n", str1, str2, result);

	printf("\n\n");


	// STRING COPY TO N NUMBER OF CHARACTERS
	printf("STRING COPY TO N NUMBER OF CHARACTER : \n\n");
	printf("Before Copying : \n");
	printf("String 2 : ->%s<-\n", str2);
	printf("New string : ->%s\n<-", str5);

	str5 = mv_strnCpy(str2, str5, 6);

	printf("After Copying upto 6 characters : \n");
	printf("String 2 : ->%s<-\n", str2);
	printf("New string : ->%s<-\n", str5);

	printf("\n\n");


	// STRING COMPARE TO N NUMBER OF CHARACTERS
	printf("STRING COMPARE TO N NUMBER OF CHARACTERS : \n\n");
	printf("String 1 : ->%s<-\n", str1);
	printf("String 2 : ->%s<-\n", str2);

	printf("Comparing Upto 5 characters : ");

	result = mv_strnCmp(str1, str2, 5);

	if( result == 0 )
		printf("->%s<- and ->%s<- are equal.\n", str1, str2);
	else if ( result > 0 )
		printf("->%s<- is greater than ->%s<- (%d)\n", str1, str2, result);
	else
		printf("->%s<- is lesser than ->%s<- (%d)\n", str1, str2, result);

	printf("\n\n");


	// SEARCH FIRST POSITION OF A CHARACTER IN THE GIVEN STRING
	printf("SEARCH FIRST POSITION OF A CHARACTER IN THE GIVEN STRING : \n\n");
	printf("String : ->%s<-\n", str1);
	printf("Search for 'a' in string : ");

	newStr = mv_strChar(str1, 'a');

	if( newStr != NULL )
		printf("'a' is found in ->%s<- at ->%s<-\n", str1, newStr);
	else
		printf("'a' is not found in ->%s<-\n", str1);

	printf("\n\n");


	// SEARCH LAST POSITION OF A CHARACTER IN THE GIVEN STRING
	printf("SEARCH LAST POSITION OF A CHARACTER IN THE GIVEN STRING : \n\n");
	printf("String : ->%s<-\n", str2);
	printf("Search for 'v' in string : ");

	newStr = mv_strrChar(str2, 'v');

	if( newStr != NULL )
		printf("'v' is found in ->%s<- at ->%s<-\n", str2, newStr);
	else
		printf("'v' is not found in ->%s<-\n", str2);

	printf("\n\n");


	// FIND ONE STRING INSIDE ANOTHER
	printf("FIND ONE STRING INSIDE ANOTHER : \n\n");
	printf("Finding ->%s<- in ->%s<- : \n", str2, str1);

	newStr = mv_strStr(str1, str2);

	if ( newStr != NULL )
		printf("->%s<- found in the ->%s<- at ->%s<-\n", str2, str1, newStr);
	else
		printf("->%s<- not found in the ->%s<-\n", str2, str1);

	printf("\n\n");


	// Unallocation of used memory
	if( str1 )
	{
		free(str1);
		str1 = NULL;
	}

	if( str2 )
	{
		free(str2);
		str2 = NULL;
	}

	if( str3 )
	{
		free(str3);
		str3 = NULL;
	}

	if( str4 )
	{
		free(str4);
		str4 = NULL;
	}

	if( str5 )
	{
		free(str5);
		str5 = NULL;
	}

	// if( newStr )
	// {
	// 	newStr = NULL;
	// }

	// Work done

	fprintf(stdout, "Exiting main()...");
	printf("\n");

	// returning success
	return(0);
}
