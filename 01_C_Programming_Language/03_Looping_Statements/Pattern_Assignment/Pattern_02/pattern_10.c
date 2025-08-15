/*
    @file: pattern_10.c
    @brief: Implementation of Following Pattern C
        A   A   A   A   A   
        B   B   B   B   
        C   C   C
        D   D
        E         
    @author: Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
    @copyright: -
    @date: 7 Aug 2025
 */

// Headers
#include <stdio.h>

// Global Variable Definition
int ole;
int ile;
char ch = 'A';
// Entry Point Function
int main(void)
{
    // Code
    printf("Program Execution Started\n");
    
    // Outer Loop
    for(ole = 0 ; ole < 5; ole++)
    {
        // Outer Loop Body
        
        // Inner Loop
        for(ile = 0; ile < 5; ile++)
        {
            // Inner Loop Body
            if(ile >= ole && ole < 5)
            {
                printf("%c ", ch);
            }
        }

        ch = ch + 1;
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}