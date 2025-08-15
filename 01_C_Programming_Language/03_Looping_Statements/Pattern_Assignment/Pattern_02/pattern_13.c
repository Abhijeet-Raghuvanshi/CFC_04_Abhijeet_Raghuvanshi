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
int inum = 5;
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
                printf("%d ", inum);
                inum = inum - 1;
            }
        }

        inum = 5;
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}