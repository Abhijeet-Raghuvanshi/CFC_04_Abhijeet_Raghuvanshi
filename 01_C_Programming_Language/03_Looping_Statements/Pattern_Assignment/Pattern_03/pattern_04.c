/**
 * @file : pattern_04.c
 * @brief : Implementation of the following Pattern
 * 			
 * 			1	
 * 			2	1
 * 			1 	2 	3
 * 			4 	3 	2 	1
 * 			1 	2 	3 	4 	5
 * 			4 	3 	2 	1
 * 			1 	2 	3 	
 * 			2 	1
 * 			1	 			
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

	// local variable declaration
    int rows = 9;											// for no. of rows
    int no_of_elements = 0;									// for no. of elements
    int direction = 0;										// for direction of numbers
    int starting_value = 0;									// starting value in each row

    printf("Program Execution Started\n");

    for (ole = 1; ole <= rows; ole++) 						// outer loop
    {
    	// Code 

    	if(ole <= 5)										// condition to calculate no. of elements
    	{
    		no_of_elements = ole;							// initializing no. of elements
    	}

    	else       											// else block
    	{
    		no_of_elements = 10 - ole;						// initializing no. of elements
    	}
       
        if(ole == 2 || ole == 4 || ole == 6 || ole == 8)	// condition to print reverse numbers
        {
        	direction = -1;									// initializing direction as -1 (reverse)
        }

        else 												// to print forward numbers
        {
        	direction = 1;									// initializing direction as 1 (forward) 
        }

        if(direction == 1)									// Condition to decide starting value for forward numbers(direction)
        {
        	starting_value = 1;								// initializing starting_value as 1 
        }

        else 												// to decide starting value for reverse numbers(direction) 
        {
        	starting_value = no_of_elements;				// initializing value to starting_value
        }

        
        for (ile = 0; ile < no_of_elements; ile++)			// inner loop
        {
        	//inner loop body

            printf("%d\t", starting_value + direction * ile); // printing pattern
        }
        
        printf("\n");										// for next line
    }

    printf("Program Execution Completed\n");

    return(0);
}