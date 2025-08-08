/*
    @file: pattern_09.c
    @brief: Implementation of Following Pattern C
        E   D   C   B   A   
        E   D   C   B   
        E   D   C
        E   D
        E         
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
    for(ole = 'A'; ole <= 'E'; ole++)
    {
        // Outer Loop Body
        
        // Inner Loop
        for(ile = 'E'; ile >= ole; ile--)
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