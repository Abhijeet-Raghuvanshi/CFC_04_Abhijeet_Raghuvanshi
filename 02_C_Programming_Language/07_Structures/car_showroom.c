/**
 * @file : car_showroom.c
 * @brief : Program to manage car inventory
 * 			using struct in C language for showroom system.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright :
 * @date : 21 Oct 2025 (Tuesday) - 12:33 PM
 */

/*
Problem Statement :
-------------------
Design a program that manages car inventory in a showroom.

The program should : 
1. Store car model, company, price and mileage.
2. Display car with mileage greater than a given user input.

This program demonstrate struct usage in automobile management.
*/

// Header files 
#include <stdio.h>			// Standard I/O Library

// defining struct for car details
struct Car
{
	char carModel[50];		// Model Name
	char carCompany[50];	// Company name
	float carPrice;			// Price of car
	float carMileage;		// Mileage of car
};

// Entry Point Function
int main(void)
{
	// local variable definition
	int numberOfCars = 0;
	float mileageLimit = 0.00f;

	// asking number of cars to store
	printf("Enter number of cars : ");
	scanf("%d", &numberOfCars);

	struct Car cars[numberOfCars];			// defining object of struct

	// Loop for inputs
	for(int le = 0; le < numberOfCars; le++)
	{
		// Loop body
		printf("\nEnter Details of Car %d : \n", le + 1);

		printf("Enter Car model : ");
		scanf("%s", &cars[le].carModel);

		printf("Enter the company name : ");
		scanf("%s", &cars[le].carCompany);

		printf("Enter Price : ");
		scanf("%f", &cars[le].carPrice);

		printf("Enter Mileage : ");
		scanf("%f", &cars[le].carMileage);
	}

	// Asking for mileage limit
	printf("\nEnter Mileage limit to filter cars : ");
	scanf("%f", &mileageLimit);

	// Displaying cars greater than given mileage limit
	printf("\n-------- CARS WITH MILEAGE GREATER THAN %.2f----------\n", mileageLimit);

	// loop for display
	for(int le = 0; le < numberOfCars; le++)
	{
		// loop body 

		if(cars[le].carMileage > mileageLimit)			// Condition for displaying cars above the mileage limit
		{
			printf("\nModel : %s\n", cars[le].carModel);
			printf("Company : %s\n", cars[le].carCompany);
			printf("Price : %.2f\n", cars[le].carPrice);
			printf("Mileage : %.2f\n", cars[le].carMileage);
		}
	}

	// returning success
	return(0);
}