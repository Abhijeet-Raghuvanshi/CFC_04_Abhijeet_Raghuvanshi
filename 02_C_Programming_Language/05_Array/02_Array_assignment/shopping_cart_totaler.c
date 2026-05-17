/**
 * @file : shopping_cart_totaler.c
 * @brief : Program to calculate total cost of shopping cart using item prices.
 * 			Useful in point of sale terminals or basic e - commerce logic.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 Aug 2025
 */

/*
	---------------------------
	Program Statement
	---------------------------

	Create a simple shopping cart calculator.
	The program should :
	1. Accept prices of 8 items into an array
	2. Use a function to calculate total price
	3. Display the final cart total 
	This logic simulates total checkout price in a shopping cart interface.
*/

//Header
#include <stdio.h>

//Constants and macros
#define ITEMS 8

/**
 * @brief : Calculates total prices of all items in the cart
 * 
 * @param prices[] 	Array of item prices
 * @param size 		Total number of items
 * @return Total cart value
 */
float CalculateCartTotal(float prices[], int size)
{
	float total = 0.0;

	for(int le = 0; le < size; le++)
	{
		total = total + prices[le];
	}

	return(total);
}

//Entry point Function
int main()
{
	//Code
	float itemPrices[ITEMS];

	//Accept item prices
	for(int le = 0; le < ITEMS; le++)
	{
		printf("Enter price of the item %d : RS.", le + 1);
		scanf("%f", &itemPrices[le]);
	}

	//Calculate total
	float cartTotal = CalculateCartTotal(itemPrices, ITEMS);

	//Display total cart values
	printf("\nTotal Cart value : Rs.%.2f\n", cartTotal);

	return(0);
}