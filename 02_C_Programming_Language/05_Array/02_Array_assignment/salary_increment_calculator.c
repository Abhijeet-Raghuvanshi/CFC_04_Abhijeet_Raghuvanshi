/**
 * @file : salary_increment_calculator.c
 * @brief : Program to calculate 10 % salary increment for a set of employees.
 * 			Useful for HR payroll automation and financial analysis of staff raises.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 Aug 2025
 */

 /*
 	---------------------
 	Program Statement : 
 	---------------------

 	Create a salary increment calculator for 5 employees.
 	The program should :
 	1. Accept original salaries into an array
 	2. Apply a fixed 10% increment using a function
 	3. Display the updated salaries
 	Use only basic  arithmetic operation (* and /) in calculations.
 	Helpful in automating payroll processes or increment projections.
 */

//Header 
#include <stdio.h>

//Constants and macros 
#define EMPLOYEES 5

/**
 * @brief : Applies 10% increment to all salaries in the array
 * 
 * @param salaries[] 	Original array of salaries 
 * @param size 			Total number of employees
 */
void ApplyIncrement(float salaries[], int size)
{
	for (int le = 0; le <size; le++)
	{
		salaries[le] = salaries[le] + (salaries[le] * 10.0 / 100.0);
	}
}

//Entry point Function
int main()
{
	float salaries[EMPLOYEES];

	//Accept input salaries
	for(int le = 0; le < EMPLOYEES; le++)
	{
		printf("Enter salary of the employee %d : RS.", le + 1);
		scanf("%f", &salaries[le]);
	}

	//Apply increment
	ApplyIncrement(salaries, EMPLOYEES);

	//Display updated salaries
	printf("\nUpdated Salaries after 10%% Increment : \n");
	for(int le = 0; le < EMPLOYEES; le++)
	{
		printf("Employee %d : Rs.%.2f\n", le + 1, salaries[le]);
	}

	return(0);
}