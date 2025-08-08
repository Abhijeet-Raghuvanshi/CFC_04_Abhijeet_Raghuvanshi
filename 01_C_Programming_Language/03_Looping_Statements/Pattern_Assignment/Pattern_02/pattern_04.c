/*
    @file: pattern_04.c
    @brief: Implementation of Following Pattern C
        A
        B   B
        C   C   C
        D   D   D   D
        E   E   E   E   E
    @author: Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
    @copyright: -
    @date: 30 Jul 2025
 */

//Header 
#include <stdio.h>

//Global variable definition
char ole = 'A';
char ile = 'A';

//Entry Point Function
int main(void)
{
    //code
    printf("Program Execution Started\n");

    //outer loop
    for(ole = 'A'; ole <= 'E'; ++ole)
    {
        //outer loop body
        //inner loop
        for(ile = 'A'; ile <= 'E'; ++ile)
        {
            //inner loop body
            if(ile <= ole)
            {
                printf("%c ", ole);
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