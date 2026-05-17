/*
    @file: pattern_03.c
    @brief: Implementation of Following Pattern C
        1
        2   2
        3   3   3
        4   4   4   4
        5   5   5   5   5
    @author: Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
    @copyright: -
    @date: 30 Jul 2025
 */

//Header 
#include <stdio.h>

//Global variable definition
int ole = 1;
int ile = 1;

//Entry Point Function
int main(void)
{
    //code
    printf("Program Execution Started\n");

    //outer loop
    for(ole = 1; ole <= 5; ++ole)
    {
        //outer loop body
        //inner loop
        for(ile = 1; ile <= 5; ++ile)
        {
            //inner loop body
            if(ile <= ole)
            {
                printf("%d ", ole);
            }

            else 
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    //End Statement
    printf("Program Execution Completed\n");

    return(0);
}