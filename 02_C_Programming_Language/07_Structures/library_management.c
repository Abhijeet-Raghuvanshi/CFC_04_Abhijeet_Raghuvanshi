/**
 * @file : library_management.c
 * @brief : Program to manage library books
 * 			using struct in C with search feature by title.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : - 
 * @date : 21 Oct 2025 (Tuesday) - 01:52 PM
 */

/*
Program Statement :
-------------------
Design a program to manage books in a library.

The Program Should : 
1. Store accession number, title, author and availability status.
2. Search for a book by title and display its details.

This program demonstrate struct usage in a library system.
*/

// Header files
#include<stdio.h>
#include<string.h>

// Defining struct for library books
struct Library
{
	int libAccNo;			// Accession number
	char libTitle[50];		// Title of Book
	char libAuthor[50];		// Author of book
	int libAvalible;		// Avalibility ( 1 = Available, 0 = Issued)
};

// Entry Point function
int main(void)
{
	// Local variable definition
	int numberOfBooks = 0;
	char searchTitle[50];

	// Asking number of books to store
	printf("Enter number of books : ");
	scanf("%d", &numberOfBooks);

	struct Library books[numberOfBooks]; 			// defining object for Library struct

	// Loop for inputs
	for(int le = 0; le < numberOfBooks; le++)
	{
		// loop body
		printf("\nEnter Detais of book %d : \n", le + 1);

		printf("Enter Accession number : ");
		scanf("%d", &books[le].libAccNo);

		printf("Enter Book title : ");
		scanf("%s", &books[le].libTitle);

		printf("Enter Author name : ");
		scanf("%s", &books[le].libAuthor);

		printf("Enter Availability of book (1 = Available, 0 = issued) : ");
		scanf("%d", &books[le].libAvalible);

	}

	// searching and displaying results
	printf("\nEnter book title to search : ");
	scanf("%s", &searchTitle);

	// Loop for display results
	int found = 0;
	for(int le = 0; le < numberOfBooks; le++)
	{
		// Loop body

		if(strcmp(books[le].libTitle, searchTitle) == 0)
		{
			printf("\n-------- BOOK FOUND ---------\n");
			printf("Accession : %d\n", books[le].libAccNo);
			printf("Title : %s\n", books[le].libTitle);
			printf("Author : %s\n", books[le].libAuthor);
			printf("Status : %s\n", books[le].libAvalible ? "Avalible" : "Issued");
			found = 1;
			break;
		}
	}

	if(!found)
		printf("\nBook not Found!\n");

	// returning success
	return(0);
}