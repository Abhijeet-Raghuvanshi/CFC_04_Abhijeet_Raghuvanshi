/**
 * @file : mv_string.c 
 * @brief : Implementation of source code file of My String Library.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 May 2026 (Sunday) - 04:47 PM
*/

// Headers 
#include <stdio.h>
#include <stdlib.h>

#include "mv_string.h"

/*************************************\
 * 		STRING INTERFACE FUNCTIONS
\*************************************/ 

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
	return( length - 1 );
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
