/**
 * @file : BirthOfNewChildProcess.c 
 * @brief : This program show how fork() and exec() works.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 29 Dec 2025 (Monday) - 03:13 PM 
*/

// Headers
#include <stdio.h>
#include <unistd.h>		// for fork() and exec()

// Entry point function
int main(void)
{
	// Code
	
	printf("New Process Creation - Parent Process Started.\n");

	if(0 == fork())
	{
		// CHILD PROCESS

		/* Here we must call exec(), with parameters
		as path to new executable file 	*/

		printf("This is Child Process.\n");
		/*	If exec() is called further code from above 
		line will never execute. */
	}

	else 
	{
		printf("This is Parent Process.\n");
	}

	// Retuen Success
	return(0);
}