/**
 * @file : stock_price_analyzer.c
 * @brief : Analyzes stock prices for a week to find the average, highest and lowest prices.
 * 			Useful for understanding weekly trends in stocks investments or trading analysing tools.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date 12 Aug 2025
 */

/*
	------------------------
	Problem Statement :
	------------------------

	Create a stock price analyzer for a company.
	The program should :
	1. Accept daily closing price for 7 days.
	2. Calculate :
		- Average stock Prince
		- Highest closing price
		- Lowest closing price
	This program helps investors quickly evaluates weekly performance of their stock.
*/

//Header
#include<stdio.h>

//constants and macros
#define DAYS 7

/**
 * @brief : Calculates the average price
 * 
 * @param price[]	Array of stock price
 * @param total Number of days
 * @return Average stock price
 */
float CalculateAveragePrice(int prices[], int total)
{
	int sum = 0;

	for(int le = 0; le < total; le++)
	{
		sum = sum + prices[le];
	}

	return((float)sum / total);
}

/**
 * @brief Finds the highest price in the array
 * 
 * @param price[] 	Array of price
 * @param total Number of days
 * @return Highest price
 */
 int FindHighestPrice(int prices[], int total)
 {
 	int max = prices[0];

 	for(int le = 1; le < total; le++)
 	{
 		if(prices[le] > max)
 		{
 			max = prices[le];
 		}
 	}

 	return(max);
 }

 /**
  * @brief : Find the lowest price in the array
  * 
  * @param prices[] 	Array of prices
  * @param total Number of days
  * @return Lowest price
  */
 int FindLowestPrice(int prices[], int total)
 {
 	int min = prices[0];

 	for(int le = 1; le < total; le++)
 	{
 		if(prices[le] < min)
 		{
 			min = prices[le];
 		}
 	}

 	return(min);
 }

 //Entry point function
int main()
{
	//Code
	int prices[DAYS];

	for(int le = 0; le < DAYS; le++)
	{
		printf("Enter closing stock price for the day %d : ", le + 1);
		scanf("%d", &prices[le]);
	}

	//Function calling
	float avg = CalculateAveragePrice(prices, DAYS);
	int highest = FindHighestPrice(prices, DAYS);
	int lowest = FindLowestPrice(prices, DAYS);

	//output
	printf("\n----- Stock Price Analysis -----\n");
	printf("Average Price : %.2f\n", avg);
	printf("Highest Price : %d\n", highest);
	printf("Lowest Price : %d\n", lowest);

	return(0);
}