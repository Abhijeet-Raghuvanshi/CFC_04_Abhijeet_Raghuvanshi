/*
    @file: pattern_12.c
    @brief: Implementation of Following Pattern C
        E   E   E   E   E   
        D   D   D   D   
        C   C   C
        B   B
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
            printf("%c ", ole);
        }
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}