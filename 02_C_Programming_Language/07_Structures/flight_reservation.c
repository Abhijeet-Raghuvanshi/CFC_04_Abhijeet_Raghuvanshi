/**
 * @file : flight_reservation.c
 * @brief : Program to manage flight reservations
 * 			using struct in C language with city based search feature
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 Oct 2025 (Tuesday) - 11:40 PM
 */

/*
Problem Statement :
-------------------
Design a program for a flight reservation system.

The program should : 
1. Store flight number, source city, destination city and ticket price.
2. Display all flights available between two given cities.

This problem demonstrate struct usage in transportation application.
*/

// Header files
#include<stdio.h>			// Standard I/O Library
#include<string.h>			// String Library

// Defining struct for flight details
struct Flight
{
	int flightNo;				// Flight number
	char flightSource[50]; 		// Source city
	char flightDestination[50]; // destination city
	float flightPrice;			// price
};

// Entry Point Function
int main(void)
{
	// Code

	// Local variable definition
	int numberOfFlights = 0;
	char sourceCity[50], destinationCity[50];

	// Taking input of number of flights
	printf("Enter Number of Flights : ");
	scanf("%d", &numberOfFlights);

	struct Flight flights[numberOfFlights];		// defining object of struct Flight

	for(int le = 0; le < numberOfFlights; le++)
	{
		printf("\nEnter details of Flight %d : \n", le + 1);

		printf("Enter Flight Number : ");
		scanf("%d", &flights[le].flightNo);

		printf("Enter Source City : ");
		scanf("%s", &flights[le].flightSource);

		printf("Enter Destination City : ");
		scanf("%s", &flights[le].flightDestination);

		printf("Enter Ticket price : ");
		scanf("%f", &flights[le].flightPrice);

		printf("\n");
	}

	// Asking user for source and destinition
	printf("Enter Source City : ");
	scanf("%s", &sourceCity);

	printf("Enter Destination City : ");
	scanf("%s", &destinationCity);

	// Displaying matching flights
	printf("\n----------- FLIGHTS FROM %s TO %s ----------\n", sourceCity, destinationCity);

	for(int le = 0; le < numberOfFlights; le++)
	{
		if(strcmp(flights[le].flightSource, sourceCity) == 0 && strcmp(flights[le].flightDestination, destinationCity) == 0)
		{
			printf("\nFlight No. : %d\n", flights[le].flightNo);
			printf("Source : %s\n", flights[le].flightSource);
			printf("Destination : %s\n", flights[le].flightDestination);
			printf("Price : %.2f\n", flights[le].flightPrice);
		}
	}

	// returning success
	return(0);
}	
