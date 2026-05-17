/*
	@name : pattern10.c
	@brief : demonstration of different patterns using Nested loop in C
	@author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gamil.com)
	@date : 27 July 2025
	@copyright : -
*/

//Header 
#include<stdio.h>

//Global Variable Defination
int ole;
int ile;

//Entry Point Function
int main()
{
	//Code

	printf("Program Execution Started\n");

	for(ole = 0; ole < 5; ole++)
	{
		for(ile = 0; ile < 5; ile++)
		{
			if(ole == 0 || ole == 4)
			{
				printf("1 ");
				//break;
			}

			else if(ole == 1 || ole == 3)
			{
				
				printf("%c ", 'A'+ile);
				//break;
			}

			else
			{
				printf("* ");
				
				//break;
			}
		}

		printf("\n");
	}

	printf("Program Execution Completed\n");

	return(0);
}