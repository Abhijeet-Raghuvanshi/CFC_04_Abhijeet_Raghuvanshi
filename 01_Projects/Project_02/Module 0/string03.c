/**
 * @file : string03.c
 * @brief : Implementation of String using Character Array with circumflex Operator.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 May 2026 (Sunday) - 01:16 PM
*/

// Headers 
#include <stdio.h>

// Global variable defintion
char carr[5];
char temp;

// Entry point function
int main(void)
{
	// Code

	printf("Enter string of 5 Characters : \n");

	// Loop for writing
	for(int le = 0; le < 5; le++)
	{
		printf("Enter %d character : ", le);
		scanf("%[^\n]", &carr[le]);
		scanf("%c", &temp);
	}

	printf("\n\n Entered string \n");

	// Loop for reading
	for(int le = 0; le < 5; le++)
	{
		printf("%d character : %c\n", le, carr[le]);
	}

	// Return success
	return(0);
}
