/**
 * @file : ageCalculator.c
 * @brief : Calculate person's age using birth year.
 * @author : Abhijeet Raghuvanshi
 * @date : 12 Oct 2025 (Sunday) - 12:42 AM
 */

// Header file
#include <stdio.h>

// Function declaration
int GetInput();
int AgeCalculation(int Current, int Year);



// Entry point Function
int main(void)
{
	// Local variable definition
	int iBirthYear = 0;
	int CurrentYear = 2025;
	int iage = 0;

	// Code

	iBirthYear = GetInput();		// Function calling

	iage = AgeCalculation(CurrentYear, iBirthYear);		// Function calling 

	// Display output
	printf("Your Age is : %d\n", iage);

	// Return success
	return(0);
}



// GetInput Function definition
int GetInput()
{
	// Local variable definition
	int Year = 0;

	// Taking input from user
	printf("Enter your Birth Year : ");
	scanf("%d", &Year);

	// return value of Year
	return(Year);
}


// AgeCalculation Function definition
int AgeCalculation(int Current, int Year)
{
	// Local variable definition
	int result = 0;

	// Calculating age
	result = Current - Year;

	// Return result
	return(result);
}