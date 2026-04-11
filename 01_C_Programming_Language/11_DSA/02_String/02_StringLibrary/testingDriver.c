/**
 * @file : testingDriver.c 
 * @brief : Implementation of driver code for testing of String Library.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 11 April 2026 (Saturday) - 11:27 PM
*/

// Headers
#include <stdio.h>
#include<stdlib.h>

#include "mv_string.h"

// Entry point function
int main(void)
{
	// Code

	// Length function
	char str[] = "MarshallingVoid";
	int length = mvStrLen(str);

	printf("\n\n");
	printf("Length of %s is = %d", str, length);

	printf("\n\n");

	// Compare function

	char* str1 = "MarshallingVoid";
	char* str2 = "marshallingvoid";

	int cmpValue = mvStrCmp(str1, str2);

	if( cmpValue == 0 )
	{
		printf("Both string are Equal %s\t&\t%s", str1, str2);
	}

	else if ( 1 <= cmpValue )
	{
		printf("%s is bigger than %s", str1, str2);
	}

	else
	{
		printf("%s is smaller than %s", str1, str2);
	}

	printf("\n\n");

	// String copy

	char* str3 = (char*) malloc(20);
	char* str4 = "MarshallingVoid";

	for(int le = 0; le < 20; le++)
	{
		str3[le] = '\0';
	}

	printf("Before Copying : \n");
	printf("str3 = %s\n", str3);
	printf("str4 = %s\n", str4);

	str3 = mvStrCpy(str3, str4);

	printf("After Copying : \n");
	printf("str3 = %s\n", str3);
	printf("str4 = %s\n", str4);

	printf("\n\n");

	// Concatination function

	printf("Before Concate : \n");
	printf("str3 = %s\n", str3);
	printf("str4 = %s\n", str4);

	str3 = mvStrCat(str3, str4);

	printf("After Copying : \n");
	printf("str3 = %s\n", str3);
	printf("str4 = %s\n", str4);

	free(str3);
	str3 = NULL;

	// return success
	return(0);
}