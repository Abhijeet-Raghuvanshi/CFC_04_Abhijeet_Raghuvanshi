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
int inum = 1;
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
        for(ile = 1; ile <= 5; ile++)
        {
            // Inner Loop Body
            if(ile >= ole && ole <= 5)
            {
            printf("%d ", inum);
            inum = inum + 1;
        }
        }

        inum = 1;
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}