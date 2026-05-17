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
int ole;
int ile;
char ch = 'E';
// Entry Point Function
int main(void)
{
    // Code
    printf("Program Execution Started\n");
    
    // Outer Loop
    for(ole = 0; ole < 5; ole++)
    {
        // Outer Loop Body
        
        // Inner Loop
        for(ile = 0; ile < 5; ile++)
        {
            // Inner Loop Body
            if(ile >= ole && ole < 5)
            {
                printf("%c ", ch);
                ch = ch - 1;
            }
        }

        ch = 'E';
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}