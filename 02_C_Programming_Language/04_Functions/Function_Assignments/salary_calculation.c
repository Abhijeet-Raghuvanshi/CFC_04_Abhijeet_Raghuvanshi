/*
	@file: salary_calculation.c
	@brief: Calculates salary after tax deductions.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@date: 8 Aug 2025
*/

// Header
#include <stdio.h>

// Function Declaration
float calculateGrossSalary (float fbaseSalary, float fbonus);
float calculateNetSalary (float fgrossSalary, float ftaxRate);

/*
	@brief Main function

	@param void

	@return int
*/
int main()
{

	// Declare base salary
	float fbaseSalary = 50000;

	// Declare bonus amount
	float fbonus = 10000;

	// Declare tax rate
	float ftaxRate = 10;

	// Calculate gross salary
	float fgrossSalary = calculateGrossSalary (fbaseSalary, fbonus);

	// Calculate net salary
	float fnetSalary = calculateNetSalary (fgrossSalary, ftaxRate);

	// Print the net salary
	printf("Net Salary: %.2f\n", fnetSalary);

	return (0);
}

/*
	@brief	Calculates gross salary

	@param float fbaseSalary, float fbonus
	@return float
*/

float calculateGrossSalary(float fbaseSalary, float fbonus)
{

	// Add base salary and bonus
	return (fbaseSalary + fbonus);
}

/*
	@brief Calculates net salary after tax deduction

	@param float fgrossSalary, float ftaxRate
	@return float
*/

float calculateNetSalary (float fgrossSalary, float ftaxRate)
{
	// Calculate tax amount
	float ftaxAmount = (fgrossSalary * ftaxRate) / 100;

	// Subtract tax from gross salary
	return (fgrossSalary - ftaxAmount);
}