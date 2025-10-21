/**
 * @file : movie_ticket.c
 * @brief : Program to manage movie ticket booking
 * 			using struct in C language with price filter feature.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 Oct 2025 (Tuesday) - 03:30 PM
 */

/*
Problem Statement : 
-------------------
Design a program for movie ticket booking system.

The program should : 
1. Store Movie name, director, duration and ticket price.
2. Display all movies within a given price range.

This problem demonstrates struct usage in entertainment applications.
*/

// Header file
#include<stdio.h>			// Standard I/O Library

// defining struct for movie details
struct Movie
{
	char movName[50];		// Movie Name
	char movDirector[50];	// Director
	int movDuration;		// Duration in minutes
	float movPrice;			// Ticket price
};

// Entry Point function
int main(void)
{
	// Local variable definition
	int numberOfmovies = 0;
	float minPrice = 0, maxPrice = 0;

	//asking number of movies
	printf("Enter number of movies : ");
	scanf("%d", &numberOfmovies);

	struct Movie movies[numberOfmovies]; 		// defining object of struct Movie

	// Loop for Input
	for(int le = 0; le < numberOfmovies; le++)
	{
		// Loop body
		printf("\nEnter details for movie %d : \n", le + 1);

		printf("Enter Name : ");
		scanf("%s", &movies[le].movName);

		printf("Director Name : ");
		scanf("%s", &movies[le].movDirector);

		printf("Enter duration (in minutes) : ");
		scanf("%d", &movies[le].movDuration);

		printf("Enter Ticket price : ");
		scanf("%f", &movies[le].movPrice);
	}

	// asking user for price range
	printf("\nEnter minimum ticket price : ");
	scanf("%f", &minPrice);

	printf("Enter Maximum price of ticket : ");
	scanf("%f", &maxPrice);

	// Displaying movies in range
	printf("\n------- MOVIES WITHIN PRICE RANGE %.2f - %.2f ---------\n", minPrice, maxPrice);

	for (int le = 0; le < numberOfmovies; le++)
	{
		// loop body

		if(movies[le].movPrice >= minPrice && movies[le].movPrice <= maxPrice)
		{
			printf("\nMovie Name : %s\n", movies[le].movName);
			printf("Director : %s\n", movies[le].movDirector);
			printf("Duration : %d minutes\n", movies[le].movDuration);
			printf("Ticket Price : Rs.%.2f\n", movies[le].movPrice);
		}
	}

	// returning success
	return(0);

}