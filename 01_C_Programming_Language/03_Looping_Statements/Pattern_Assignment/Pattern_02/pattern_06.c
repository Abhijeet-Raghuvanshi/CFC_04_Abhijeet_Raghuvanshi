/*
    @file: pattern_06.c
    @brief: Implementation of Following Pattern C
        *   *   *   *   *   *
        *   *   *   *   *
        *   *   *   *
        *   *   *
        *   *   
        *   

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
    for(ole = 6; ole >= 1; ole--)
    {
        // Outer Loop Body
        
        // Inner Loop
        for(ile = 1; ile <= ole; ile++)
        {
            // Inner Loop Body
            printf("* ");
        }
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}