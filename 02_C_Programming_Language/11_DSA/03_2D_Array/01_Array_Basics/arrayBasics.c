/**
 * @file : arrayBasics.c 
 * @brief : Implementation of basic of 2D Array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 April 2026 (Friday) - 11:11 PM
*/

// Headers 
#include <stdio.h>

// Global variable definition 
int iarr[3][5];

// Entry point function
int main(void)
{
	// Code

	// Writing Elements
	for(int ole = 0; ole < 3; ole++)
	{
		for(int ile = 0; ile < 5; ile++)
		{
			iarr[ole][ile] = (ole + 1) * 10 + (ile + 1);
		}
	}

	fprintf(stdout,"\n");
	
	// Reading Elements 
	for(int ole = 0; ole < 3; ole++)
	{
		for(int ile = 0; ile < 5; ile++)
		{
			fprintf(stdout,"iarr[%d][%d] = %d\n", ole, ile, iarr[ole][ile]);
		}

		fprintf(stdout,"\n");
	}

	// returning success
	return(0);
}
