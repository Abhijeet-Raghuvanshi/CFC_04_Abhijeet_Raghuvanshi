/**
 * @file : age_calculator.c
 * @brief : Calculate person's age using birth year.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 10 Aug 2025
 */

//Header 
#include<stdio.h>

//Define current year as a constant
#define CURRENT_YEAR 2025

//Function declaration
int getBirthYearFromUser();
int calculateAgeUsingBirthYear(int ibirthYear);

/**
 * @brief : Main function display age
 * 
 * @param void
 * @return int
 */


int main(void)				// Entry point function
{
	// local variable definition
	int ibirthYear = 0;			//Variable to hold birth year

	//Variable to hold calculated age
	int iage = 0;

	//Get year from user
	ibirthYear = getBirthYearFromUser();

	//Calculate age
	iage = calculateAgeUsingBirthYear(ibirthYear);

	//Display result
	printf("Your age is: %d years\n", iage);

	//Return from main
	return(0);
}



/**
 * @brief : Accept birth year from user
 * 
 * @param void
 * @return int
 */
int getBirthYearFromUser()
{
	//Variable to hold birth year
	int ibirthYear;

	//prompt user for input
	printf("Enter your birth year : ");

	//Take user input
	scanf("%d", &ibirthYear);

	//Return birth year
	return(ibirthYear);
}

/**
 * @brief : Calculate age using birth year 
 * 
 * @param int ibirthYear
 * @return int
 */
int calculateAgeUsingBirthYear(int ibirthYear)
{
	//Calculate age
	int iage = CURRENT_YEAR - ibirthYear;

	//return calculated age
	return(iage);
}