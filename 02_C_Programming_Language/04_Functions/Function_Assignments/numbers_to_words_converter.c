/**
 * @file : numbers_to_words_converter.c
 * @brief : Program to convert an integer number into its word representation
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * dates : 8 Aug 2025
 */

//Headers 
#include<stdio.h>

//Function Declaration
void displayDigitInWords(int iDigit);
void printNumberInWords(int iNumber);

/**
 * @brief Main entry point of the program
 * 
 * Takes user input and invokes function to convert it into words.
 * 
 * @param void
 * @return int - exit status
 */
int main()
{
	//Declaraing a variable to store user input 
	int iUserNumber;

	//prompting the user to enter a  number
	printf("Enter a positive integer : ");
	scanf("%d", &iUserNumber);

	//checking if the input is a negative number
	if (iUserNumber < 0)
	{
		//Displaying error with message of invalid input
		printf("Please Enter a positive number only.\n");

	//Exiting with error status
	return(1);
	}

	//Checking for special case of 0
	if(iUserNumber == 0)
	{
		//Directly printing zero
		printf("Zero\n");
	}

	else
	{
		//Calling function to print number in words
		printNumberInWords(iUserNumber);
	}

	//returning successful program termination
	return(0);
}

/**
 * @brief : Print the word representation of a given digit (0 - 9).
 * 
 * Accept a single digit and prints its corresponding English word.
 * 
 * @param iDigit - an integer digit(0 - 9)
 * @return void
 */
void displayDigitInWords(int iDigit)
{
	// CHecking and printing corresponding word for each digit
	if (iDigit == 0)
	{
		printf("Zero ");
	}

	else if (iDigit == 1)
	{
		printf("One ");
	}

	else if (iDigit == 2)
	{
		printf("Two ");
	}

	else if(iDigit == 3)
	{
		printf("Three ");
	}

	else if(iDigit == 4)
	{
		printf("Four ");
	}

	else if(iDigit == 5)
	{
		printf("Five ");
	}

	else if (iDigit == 6)
	{
		printf("Six ");
	}

	else if(iDigit == 7)
	{
		printf("Seven ");
	}

	else if(iDigit == 8)
	{
		printf("Eight ");
	}

	else if(iDigit == 9)
	{
		printf("Nine ");
	}
}

/**
 * @brief Converts and prints each digits of a number in word format
 * 
 * Reverses the number first so that digits can be printed left to right.
 * 
 * @param iNumber - a positive number integer input
 * @return void
 */

void printNumberInWords(int iNumber)
{
	//Declaring an integer to store reversed number
	int iReversed = 0;

	//Reversing the number to get left to right digit order
	while(iNumber > 0)
	{
		//Appending the last digit of the original number to reversed number
		iReversed = (iReversed * 10) + (iNumber % 10);

		//Removing the last digit from original number
		iNumber = iNumber / 10;
	} 

	//Loop to exrtract and print each digit in word format
	while(iReversed > 0)
	{
		//Getting last digit
		int iLastDigit = iReversed % 10;

		//Calling function to print the word of the digit
		displayDigitInWords(iLastDigit);

		//Removing the last digit
		iReversed = iReversed / 10;
	}

	//Moving to the next line after printing all words
	printf("\n");
}