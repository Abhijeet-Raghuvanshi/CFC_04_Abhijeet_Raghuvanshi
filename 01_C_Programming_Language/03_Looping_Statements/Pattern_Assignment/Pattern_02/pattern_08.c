/*
    @file: pattern_08.c
    @brief: Implementation of Following Pattern C
        A   B   C   D   E   
        A   B   C   D   
        A   B   C
        A   B
        A         
    @author: Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
    @copyright: -
    @date: 7 Aug 2025
 */

// Headers
#include <stdio.h>

// Global Variable Definition
char ole;
char ile;
// Entry Point Function
int main(void)
{
    // Code
    printf("Program Execution Started\n");
    
    // Outer Loop
    for(ole = 'E'; ole >= 'A'; ole--)
    {
        // Outer Loop Body
        
        // Inner Loop
        for(ile = 'A'; ile <= ole; ile++)
        {
            // Inner Loop Body
            printf("%c ", ile);
        }
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}