/**
 * @file   : code_01.c
 * @brief  : Demonstration of opening and closing of file
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @date   : 30 Oct 2025 (Friday) - 07:10 PM 
 */

// Headers
#include <stdio.h>
#include<stdlib.h>

// Global variable definition
FILE* fptr = NULL;				// File pointer 


// Entry point function 
int main(void)
{
	// Code

	printf("Code started successfully\n");

	// Open file in read mode
	fptr = fopen("India.txt", "r");				// calling function to open in read mode


	// Check if the file is open successfully
	if(NULL == fptr)
	{
		// True block
		printf("ERROR : File is not open");
		return(1);
	}


	printf("Program Completed successfully\n");

	// Return success
	return(0);


}