 /**
  * @file : employee_payroll.c
  * @brief : Program to calculate and display employee payroll using struct in C language.
  * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
  * @Copyright : -
  * @date : 18 Oct 2025 - (Saturday) 10:25 PM
  */

/*
Problem Statement : 
-------------------
Design a program using C language that manages employee salary details.

The program should :
1. Store employee ID, Name, and basic salary.
2. Calculate allowance like HRA (20 % of basic) and DA (15 % of basic).
3. Calculate net salary = Basic + HRA + DA.
4. Display a salary slip for each employee.

This problem demonstrate the use of struct to group salary related fields
and loop for handling multiple employees.
*/

#include <stdio.h>			// Standard I/O Library

// defining struct to hold employee information
struct Employee
{
	int empID; 				// Employee ID
	char empName[50]; 		// Name of the employee
	float empBasicSalary;	// Basic salary
	float empHRA;			// House rent allowance
	float empDA; 			// Dearness Allowance
	float empNetSalary;		// Net Salary
};


// Entry point function
int main(void)
{
	// Variables to store number of employees
	int numberOfEmployees;

	// Asking user how many data to enter
	printf("Enter Number of employees : ");
	scanf("%d", &numberOfEmployees);

	// Declaring array of struct Employee of size numberOfEmployees
	struct Employee employees[numberOfEmployees];

	// Loop to input data for each employee
	for(int le = 0; le < numberOfEmployees; le++)
	{
		printf("\nEnter details of Employee %d: \n", le + 1);

		// taking employee ID as input 
		printf("\nEnter Employee ID : ");
		scanf("%d", &employees[le].empID);

		// Taking employee name as input
		printf("\nEnter Employee Name : ");
		scanf("%s", &employees[le].empName);

		// Taking employee basic salary input
		printf("\nEnter Basic Salary : ");
		scanf("%f", &employees[le].empBasicSalary);

		// Calculating allowance and net salary
		employees[le].empHRA = employees[le].empBasicSalary * 0.20;
		employees[le].empDA = employees[le].empBasicSalary * 0.15;
		employees[le].empNetSalary = employees[le].empBasicSalary +
									 employees[le].empHRA +
									 employees[le].empDA;
	}

	// Displaying payroll (salary slip)
	printf("\n--------- EMPLOYEE PAYROLL ----------\n");
	for(int le = 0; le < numberOfEmployees; le++)
	{
		printf("\nEmployee %d : \n", le + 1);
		printf("Employee ID : %d\n", employees[le].empID);
		printf("Employee Name : %s\n",employees[le].empName);
		printf("Employee Basic salary : %.2f\n", employees[le].empBasicSalary);
		printf("HRA (20%%) : %.2f\n", employees[le].empHRA);
		printf("DA (15%%) : %.2f\n", employees[le].empDA);
		printf("Net Salary : %.2f \n", employees[le].empNetSalary);
	}

	// returning Success
	return(0);
}