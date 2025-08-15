/*
    @file: pattern_07.c
    @brief: Implementation of Following Pattern C
        5   5   5   5   5   
        4   4   4   4   
        3   3   3
        2   2
        1         
    @author: Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
    @copyright: 
    @date: 30 Jul 2025
 */

// Headers
#include <stdio.h>

// Global Variable Definition
int ole = 0;
int ile = 0;
int inum = 5;
// Entry Point Function
int main(void)
{
    // Code
    printf("Program Execution Started\n");
    
    // Outer Loop
    for(ole = 1; ole <= 5; ++ole)
    {
        // Outer Loop Body
        
        // Inner Loop
        for(ile = 1; ile <= 5; ++ile)
        {
                if(ile >= ole && ole <= 6)
            {
                printf("%d ", inum);
            }
        }

        inum = inum - 1;
        printf("\n");
    }
    
    printf("Program Execution Completed\n");
    
    // return statement
    return(0);
}