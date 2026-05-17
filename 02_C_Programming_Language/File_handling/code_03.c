/**
 * @file   : code_03.c
 * @brief  : Demonstration of opening and closing of file (base code for file handling)
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @date   : 30 Oct 2025 (Friday) - 07:44 PM 
 */

// Headers
#include <stdio.h>
#include<stdlib.h>

// Global variable definition
FILE* fptr = NULL;				// File pointer
char data[100];					// Character array of 100 elements 


// Entry point function 
int main(void)
{
	// Code

	printf("Code started successfully\n");

	// Open file in write mode
	fptr = fopen("India.txt", "w");				// calling function to open in write mode


	// Check if the file is open successfully
	if(NULL == fptr)
	{
		// True block
		printf("ERROR : File is not open");
		return(1);
	}

	else
	{
		printf("The file is now open.\n");

		fputs("Enter some data to write in file :", stdout);		// to take data on terminal
		fgets(data, 100, stdin);			//  to take input in character array

		fputs(data, fptr);					// to store data in the pointer

		fclose(fptr);						// close the file

		printf("Data returns successfully\n");
		printf("File close succcessfully\n");
	}


	printf("Program Completed successfully\n");

	// Return success
	return(0);


}