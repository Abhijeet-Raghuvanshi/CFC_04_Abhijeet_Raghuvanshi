/*
    @file: pattern_13.c
    @brief: Implementation of Following Pattern C
        5   4   3   2   1   
        5   4   3   2   
        5   4   3
        5   4
        5         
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
    for(ole = 1; ole <= 5; ole++)
    {
        // Outer Loop Body
        
        // Inner Loop
        for(ile = 5; ile >= ole; ile--)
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