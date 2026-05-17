/**
 * @file : pattern_08.c
 * @brief : Implementation of the following Pattern
 * 			
 * 					*
 *  			  * *
 * 			    * * *
 * 			  * * *	*
 * 			* * * * *	
 * 			  * * * *
 * 				* * *
 * 				  * *
 * 					*	 			
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 2 Sept 2025
 */

//Header 
#include <stdio.h>

// Global variable definition
int ole;
int ile;

int main()
{
	// Code

	printf("Program Execution Started\n");

	int maxStars = 5;									// max stars in a row
	int rows = 2 * maxStars - 1;						// no. of rows
	int stars = 0;										// stars in a row
	int space = 0;										// space in a row

	for(ole = 1; ole <= rows; ole++)					// outer loop
	{
		// outer loop body
		if(ole <= maxStars)								// condition for first five lines
		{
			stars = ole;								// initializing the value of ole to stars
		}

		else 											// this will consider for next four lines
		{
			stars = (2 * maxStars - ole);				// initializing value to stars
		}

		space = maxStars - stars;						// calculating space

		for(ile = 1; ile <= maxStars; ile++)			// inner loop
		{
			// inner loop body

			if(ile <= space)							// condition for print space
			{
				printf(" \t");							// printing space
			}

			else										// To print pattern
			{
				printf("*\t");							// printing stars
			}
		}

		printf("\n");									// new line
	}

	printf("Program Execution Completed\n");

	return(0);
}