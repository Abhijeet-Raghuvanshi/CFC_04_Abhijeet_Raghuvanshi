/*
    @file: pattern_01.c
    @brief: Implementation of Following Pattern C
        *   
        *   *  
        *   *   *   
        *   *   *   *   
        *   *   *   *   *   
        *   *   *   *   *   *
    @author: Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
    @copyright: 
    @date: 30 Jul 2025
 */

// Headers
#include <stdio.h>

// Global Variable Definition
int ole = 0;
int ile = 0;

// Entry Point Function
int main(void)
{
    // Code
    printf("Program Execution Started\n");
    
    // Outer Loop
    for(ole = 0; ole <= 5; ++ole)
    {
        // Outer Loop Body
        
        // Inner Loop
        for(ile = 0; ile <= 5; ++ile)
        {
            // Inner Loop Body
            if( ile <= ole )
            {
                printf("* ");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}