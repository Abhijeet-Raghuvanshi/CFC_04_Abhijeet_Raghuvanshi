/**
 * @file : studentGrade.c
 * @brief : Calculates student grades and display result using function
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 7 Aug 2025
 */

//Headers
#include<stdio.h>

//Function declaration
float calculateAverageMarks(int imark1, int imark2, int imark3);
char determineStudentGrade(float favg);

/**
 * @brief : Main function to take inputs and display result
 * 
 * Accepts marks, calculates average, grade and prints result
 * 
 * @param void
 * @return int
 */
int main()
{
	//Declaring integer variable for storing marks 
	int imath, iscience, ienglish;

	//declaring float for average and char for grade
	float faverage;
	char cgrade;

	//Taking input from user
	printf("Enter marks in Math : ");
	scanf("%d", &imath);

	printf("Enter marks in Science : ");
	scanf("%d", &iscience);

	printf("Enter marks in English : ");
	scanf("%d", &ienglish);

	//Calculating average
	faverage = calculateAverageMarks(imath, iscience, ienglish);

	//Determining the results
	printf("\nAverage Marks : %.2f\n", faverage);
	printf("Grade : %c\n", cgrade);

	//returing 0 from main
	return(0);
}

/**
 * @brief : Calculates the average marks of a student
 * 
 * Takes marks of 3 Subjects and returns the average.
 * 
 * @param int imark1, int imark2, int imark3
 * @return float
 */
float calculateAverageMarks(int imark1, int imark2, int imark3)
{
	//Declaring a float variable to store average
	float favg = (imark1 + imark2 + imark3) / 3.0;

	//returning the calculated average
	return(favg);
}

/**
 * @brief : Determines grades based on average
 * 
 * Returns a characters grades based on average marks
 * 
 * @param float favg
 * @return char
 */
char determineStudentGrade(float favg)
{
	//Using if-else conditions to assign grade
	if (favg >= 90)
	{
		return ('A');
	}

	else if (favg >= 75)
	{
		return ('B');
	}

	else if (favg >= 60)
	{
		return ('C');
	}

	else if (favg >= 40)
	{
		return ('D');
	}

	else
	{
		return('F');
	}
}