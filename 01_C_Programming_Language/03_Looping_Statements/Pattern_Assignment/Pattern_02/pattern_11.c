/*
    @file: pattern_11.c
    @brief: Implementation of Following Pattern C
        1   2   3   4   5   
        1   2   3   4   
        1   2   3
        1   2
        1         
    @author: Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
    @copyright: -
    @date: 7 Aug 2025
 */

// Headers
#include <stdio.h>

// Global Variable Definition
int ole;
int ile;
// Entry Point Function
int main(void)
{
    // Code
    printf("Program Execution Started\n");
    
    // Outer Loop
    for(ole = 5; ole >= 1; ole--)
    {
        // Outer Loop Body
        
        // Inner Loop
        for(ile = 1; ile <= ole; ile++)
        {
            // Inner Loop Body
            printf("%d ", ile);
        }
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}