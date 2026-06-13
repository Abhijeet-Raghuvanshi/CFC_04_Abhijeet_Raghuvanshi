/**
 * @file : mv_string.c 
 * @brief : Implementation of source code file of My String Library.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 June 2026 (Saturday) - 06:18 PM
*/

// Headers 
#include <stdio.h>
#include <stdlib.h>

#include "mv_string.h"

/*************************************\
 * 		STRING INTERFACE FUNCTIONS
\*************************************/ 

extern char* 		mv_removeEnter(char* str)
{
	// Code

	// Local variable
	long long index = 0;

	// Creating new string 
	char* newStr = (char*) malloc(sizeof(char) * mv_strLen(str));

	// Running loop for removing enter
	while( str[index] != '\n' )
	{
		newStr[index] = str[index];
		index++;
	}

	// adding null character in the last index
	newStr[index] = '\0';

	// return new String
	return( newStr );

}

extern long long mv_strLen(char* str)
{
	// Code

	long long length = 0;

	// Loop for calculating length
	while( str[length] != '\0' )
	{
		length++;			// Increment
	}

	// returning length
	return( length );
}

extern long long 	mv_strCpy(char* src, char* dest)
{
	// Code

	// STEP 1 : calculating src length 
	long long srcLength = mv_strLen(src);

	// STEP 2 : Copying src string in dest string
	for(long long le = 0; le < srcLength; le++)
	{
		// Loop body
		dest[le] = src[le];
	}

	// Step 3 : Adding NULL character in last
	dest[srcLength] = '\0';

	//returning length
	return(srcLength + 1);
}

extern char* 		mv_strCat(char* str1, char* str2)
{
	// code

	// Step 1 : Calculate the length of both string
	long long str1Length = mv_strLen(str1);
	long long str2Length = mv_strLen(str2);

	// Step 2 : Copy second string into first string
	for(long long le = 0; le < str2Length; le++)
	{
		str1[str1Length + le] = str2[le];
	}

	// Step 3 : Explicitly add NULL character in the last 
	str1[str1Length + str2Length] = '\0';

	// return the concated string
	return( str1 );
}


extern int  		mv_strCmp(char* str1, char* str2)
{
	// Code

	// Step 1 : Find the length of both strings
	long long str1Length = mv_strLen(str1);
	long long str2Length = mv_strLen(str2);

	// Step 2 : check for length inequality
	if ( str1Length != str2Length )
	{
		return( str1Length - str2Length );
	}

	// Step 3 : Running loop for equality

	long long index = 0;

	while (1)
	{
		// Loop body

		long long difference = str1[index] - str2[index];

		if( 0 != difference )
		{
			return( difference );
		}

		index++;

		if ( str1[index] == '\0' && str2[index] == '\0' )
		{
			break;
		}
	}

	// return Success
	return(0);
}


extern char*  		mv_strnCpy(char* src, char* dest, long long nr_characters)
{
	// Code

	// Error handling for negative no of characters
	if( nr_characters <= 0 )
	{
		fprintf(stderr,"ERROR: No. of characters are invalid\n");
		return(NULL);
	}

	// STEP 1 : calculating src length 
	long long srcLength = mv_strLen(src);

	// Error handling for no of character greater than string length
	if( nr_characters > srcLength )
	{
		fprintf(stderr,"ERROR: No. of characters are greater than src string length\n");
		return(NULL);
	}

	// STEP 2 : Copying src string in dest string
	for(long long le = 0; le < nr_characters; le++)
	{
		// Loop body
		dest[le] = src[le];
	}

	// Step 3 : Adding NULL character in last
	dest[nr_characters] = '\0';

	//returning length
	return(dest);
}


extern int  		mv_strnCmp(char* str1, char* str2, long long nr_characters)
{
	// Code

	// Error checking for invalid number of characetrs
	if( nr_characters <= 0 )
	{
		fprintf(stderr,"ERROR: Invalid number of characters\n");
		return(-1);
	}

	// STEP 1 : calculate length of both strings
	long long str1Length = mv_strLen(str1);
	long long str2Length = mv_strLen(str2);

	// STEP 2 : check for unequal length
	if ( str1Length != str2Length )
	{
		return( str1Length - str2Length );
	}

	// STEP 3 : loop for checking equality
	long long index = 0;

	while(1)
	{
		// Loop body

		int difference = str1[index] - str2[index];

		if( 0 != difference )
		{
			return(difference);
		}

		index++;

		if( index >= nr_characters )
		{
			return(0);
		}

		if( str1[index] == '\0' && str2[index] == '\0' )
		{
			break;
		}
	}

	// return success
	return(0);
}

extern char*  		mv_strChar(char* str, char ch)
{
	// Code

	long long strLength = mv_strLen(str);

	for(long long le = 0; le < strLength; le++)
	{
		// Loop body
		if( str[le] == ch )
		{
			return( &str[le] );
		}
	}

	// return failure
	return( NULL );
}

extern char*  		mv_strrChar(char* str, char ch)
{
	// Code

	// local variables
	long long strLength = mv_strLen(str);

	// Loop for finding the given character from reverse
	for(long long le = strLength - 1; le >= 0; le--)
	{
		// Loop body
		if( str[le] == ch )
		{
			return( &str[le] );
		}
	}

	// return failure
	return ( NULL );
}


extern char*  		mv_strStr(char* str1, char* str2)
{
	// Code

	// local variable definition
	long long index1 = 0;
	long long index2 = 0;
	long long le = 0;

	// Loop for checking
	while( 1 )
	{
		// Loop body

		index2 = 0;

		char ch1 = str1[index1];
		char ch2 = str2[index2];

		le = index1;

		// Loop for checking matching characters
		while( ch1 == ch2 )
		{
			le++;
			index2++;

			ch1 = str1[le];
			ch2 = str2[index2];

			// Checking for NULL character in string 2
			if( ch2 == '\0' )
			{
				return( &str1[index1] );
			}
		}

		index1++;

		// Checking for NULL character in string 1
		if( str1[index1] == '\0' )
		{
			break;
		}
	}

	// Return Failure
	return( NULL );
}