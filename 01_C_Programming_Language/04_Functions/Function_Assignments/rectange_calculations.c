/*
	@file : rectange_calculations.c
	@brief : Calculate area and perimeter using functions in C.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@Copyright : -
	@date : 08 Aug 2025
*/

//Header
#include<stdio.h>

//Function Declaration
int calculateRectangleArea(int iLength, int iWidth);
int calculateRectanglePerimeter(int iLength, int iWidth);

/**
 * @brief : Entry point of the program
 * 
 * Takes user input and Displays are and perimeter.
 * 
 * @param void 
 * @return int
 */
int main()
{
	//Declare variables
	int iLength = 0;
	int iWidth = 0;
	int iArea = 0;
	int iPerimeter = 0;

	//Ask user for input
	printf("Enter length of rectangle : ");
	scanf("%d", &iLength);

	printf("Enter width of rectangle : ");
	scanf("%d", &iWidth);

	//Calling function to calculate area and perimeter
	iArea = calculateRectangleArea(iLength, iWidth);
	iPerimeter = calculateRectanglePerimeter(iLength, iWidth);

	//Display results
	printf("Area : %d\n", iArea);
	printf("Perimeter : %d\n", iPerimeter);

	return(0);
}

/**
 * @brief Calculates the area of rectangle
 * 
 * Accepts two integers as length and width and returns area.
 * 
 * @param int iLength - the length of the rectangle
 * @param int iWidth - the width of the rectangle
 * @return int - calculated area
 */
int calculateRectangleArea(int iLength, int iWidth)
{
	//Multiply the length and width
	return(iLength * iWidth);
}

/**
 * @brief Calculates the perimeter of the rectangle
 * 
 * Accepts two integers as length and width and returns perimeter
 * 
 * @param int iLength - the length of the rectangle
 * @param int iwidth - the width of the rectangle
 * @return int - calculated perimeter
 */
int calculateRectanglePerimeter(int iLength, int iWidth)
{
	//Calculating perimeter as 2 * (length + width)
	return (2 * (iLength + iWidth));
}