/**
 * @file : book_information.c
 * @brief : Program to store and diaplay book information using sturct in C.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 19 Oct 2025 (Sunday) - 10:54 PM
 **/

/* 
Problem Statement :
-------------------
Design a program using C language that stores book details.

The program should :
1. store book ID, title, author and price.
2. Accept details of multiple books.
3. Display all books costing more than a given price.

This problem demonstate how struct can be used to store structured data like book information in library.
*/

#include<stdio.h> 		// Standard I/O Library

// Defining struct to hold book details
struct Book
{
	int bookID; 			// Book ID
	char bookTitle[50];		// Title of book
	char bookAuthor[50];	// Author of book
	float bookPrice; 		// Price of book
};

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int numberOfBooks = 0;
	float priceLimit = 0.00f;

	// Asking user how many books to store
	printf("Enter number of books : ");
	scanf("%d", &numberOfBooks);

	struct Book books[numberOfBooks];

	// input loop for book details
	for(int le = 0; le < numberOfBooks; le++)
	{
		// Loop body
		printf("\nEnter details for book %d : \n", le + 1);

		printf("Enter Book ID : ");
		scanf("%d", &books[le].bookID);

		printf("Enter Book Title : ");
		scanf("%s", &books[le].bookTitle);

		printf("Enter Book's Author name : ");
		scanf("%s", &books[le].bookAuthor);

		printf("Enter book price : ");
		scanf("%f", &books[le].bookPrice);

	}

	// Asking user for price limit
	printf("\nEnter price limit to filter books : ");
	scanf("%f", &priceLimit);

	// Displaying books above given price
	printf("\n-------- BOOKS COSTING MORE THAN %.2f-------\n", priceLimit);

	for(int le = 0; le < numberOfBooks; le++)
	{
		// Loop body 

		if(books[le].bookPrice > priceLimit)
		{
			printf("\nBook ID : %d\n", books[le].bookID);
			printf("Title : %s\n", books[le].bookTitle);
			printf("Author : %s\n", books[le].bookAuthor);
			printf("Price : %.2f\n", books[le].bookPrice);
		}
	}

	// Returning success
	return(0);
}