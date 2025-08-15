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
          if(ile >= ole && ole <= 5)
            {
                printf("%c ", ch);
                ch = ch + 1;
            }
        }

        ch = 'A';
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}