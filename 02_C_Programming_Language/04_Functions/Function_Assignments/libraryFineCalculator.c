/*
	@file : libraryFineCalculator.c
	@brief : Calculate fine based on return date and due date using functions in C.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@Copyright : -
	@date : 08 Aug 2025
*/

//Header
#include<stdio.h>

//Function declaration
void displayWelcomeMessage();
int calculateLibraryFine(int iReturnDay, int iDueDay);
void printFineAmount(int iFinalFine);

/**
 * @brief Main function
 * 
 * Entry point of the program.
 * 
 * @param void
 * @return int
 */
int main()
{
	//Declare variable
	int iReturnDay = 0;
	int iDueDay = 0;
	int iFinalAmount = 0;

	//Call welcome message function
	displayWelcomeMessage();

	//Input return Day
	printf("Enter return day : ");
	scanf("%d", &iReturnDay);

	//Input due day
	printf("Enter due day : ");
	scanf("%d", &iDueDay);

	//Call function to calculate fine
	iFinalAmount = calculateLibraryFine(iReturnDay, iDueDay);

	//Calling function to display fine
	printFineAmount(iFinalAmount);

	//return from main
	return(0);
}

/**
 * @brief : Displays the header message
 * 
 * Displays welcome message and purpose of the program.
 * 
 * @param void
 * @return void
 */
void displayWelcomeMessage()
{
	//print welcome message
	printf("-------------------------------\n");
	printf("   Welcome to Fine Calculator  \n");
	printf("-------------------------------\n");
}

/**
 * @brief Calculates fine based on return and due date
 * 
 * Computes the difference in days and calculates fine accordingly.
 * 
 * @param iReturnDay int - Return day
 * @param iDueDay int - Due day
 * @return int - calculated fine
 */
int calculateLibraryFine(int iReturnDay, int iDueDay)
{
	//declare variable for fine
	int iFine = 0;

	//check if book is returning late
	if(iReturnDay > iDueDay)
	{
		//Calculate fine - 5 rupees per day
		iFine = (iReturnDay - iDueDay) * 5;
	}

	//Return Calculated Fine
	return(iFine);
}

/**
 * @brief prints the final fine amount
 * 
 * Display the fine to the user.
 * 
 * @param iFinalFine int - Final fine amount
 * @return void
 */
void printFineAmount(int iFinalFine)
{
	//Print the calculated fine 
	printf("Your total fine is : Rs.%d\n", iFinalFine);
}
