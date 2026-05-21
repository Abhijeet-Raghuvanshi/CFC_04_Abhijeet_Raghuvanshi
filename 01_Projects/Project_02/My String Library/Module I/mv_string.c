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

	// adding null cahracter in the last index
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