/**
 * @file : mv_string.c 
 * @brief : Implementation of string library source code
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 11 April 2026 (Saturday) - 11:10 PM
*/

// Headers
#include <stdio.h>
#include <stdlib.h>

#include "mv_string.h"

// Function definitions
extern  	int mvStrLen(char* str)
{
	// Code
	int length = 0;

	while ('\0' != str[length])
	{
		length++;
	}

	return(length);
}

extern  	int mvStrCmp(char* str1, char* str2)
{
	// Code

	int length1 = mvStrLen(str1);
	int length2 = mvStrLen(str2);

	if( length1 != length2 )
	{
		return( length1 - length2 );		// Return +ve || return -ve
	}

	int index1 = 0;
	int index2 = 0;

	while(1)
	{
		if( str1[index1] != str2[index2] )
		{
			return( str1[index1] - str2[index2] );
		}

		index1++;
		index2++;

		if( str1[index1] == '\0' )
		{
			return(0);
		}
	}
}

extern  	char* mvStrCat(char* dest, char* src)
{
	// Code

	int length1 = mvStrLen(dest);
	int length2 = mvStrLen(src);

	dest = (char*) realloc(dest, length1 + length2 + 1);

	int index1 = length1;

	for(int le = 0; le < length2; le++)
	{
		dest[index1 + le] = src[le];
	} 

	dest[length2 + length1] = '\0';
	return(dest);
}

extern  	char* mvStrCpy(char* dest, char* src)
{
	// Code

	int length1 = mvStrLen(dest);
	int length2 = mvStrLen(src);

	dest = (char*) realloc (dest, length2 + 1);

	for(int le = 0; le < length2; le++)
	{
		dest[le] = src[le];
	}

	dest[length2] = '\0';
	return(dest);
}