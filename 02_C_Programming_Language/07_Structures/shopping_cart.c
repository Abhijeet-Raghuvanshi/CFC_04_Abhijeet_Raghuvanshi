/**
 * @file : shopping_cart.c
 * @brief : Program to manage shopping cartusing struct in C
 * 			language with bill calculation feature including tax.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 Oct 2025 (Tuesday) - 11:05 PM
 */

/*
Problem Statement :
-------------------
Design a program for an online shopping cart

The program should :
1. Store item ID, item name, quantity and price.
2. Calculate total bill.
3. add 5% tax to bill.

This program demonstrate how struct use in e-commerce application
*/

// header file
#include <stdio.h>			// Standard I/O Library

// defining struct for shopping items
struct Item
{
	int itemID;			// Item ID
	char itemName[50]; 	// Name of item
	int itemQuantity; 	// Quantity of item
	float itemPrice;	// Price of item
};

// Entry Point function
int main(void)
{
	// code

	// local variable definition
	int numberOfItems = 0;
	float totalBill = 0.00f, finalBill = 0.00f;

	// asking for number of items
	printf("Enter number of items : ");
	scanf("%d", &numberOfItems);

	struct Item items[numberOfItems];		// defining object for struct Item

	// Input loop
	for(int le = 0; le < numberOfItems; le++)
	{
		// loop body
		printf("\nEnter details for item %d : \n", le + 1);

		printf("Enter item ID : ");
		scanf("%d", &items[le].itemID);

		printf("Enter item name : ");
		scanf("%s", &items[le].itemName);

		printf("Enter item Quantity : ");
		scanf("%d", &items[le].itemQuantity);

		printf("Enter item price : ");
		scanf("%f", &items[le].itemPrice);

		// Adding to bill 
		totalBill = totalBill + items[le].itemQuantity * items[le].itemPrice;
	}

	// adding %5 tax 
	finalBill = totalBill + (totalBill * 0.05);

	printf("\n--------- SHOPPING CART BILL --------\n");
	printf("Total amount (without tax) : %.2f\n", totalBill);
	printf("Final Amount (with 5%% tax) : %.2f\n", finalBill);

	// returning success\
	return(0);
}