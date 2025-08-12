/**
 * @file : sales_summary_report.c
 * @brief : Calculate total, average and best sales day from weekly sales.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 12 Aug 2025
 */

/*
	--------------------------------
	Problem Statement : 
	--------------------------------

	Create a weekly sale summary tool for a retail store
	The program should accept sales date for 7 days in an array, and use functions to :
	1. Calculate the total weekly sales
	2. Identify the aversge sales per day
	3. Compute the average sales per day
	This helps bussiness owners evalute performance trends throughtout the week.
*/

//Header 
#include <stdio.h>

//constants and macros
#define DAYS 7

/**
 * @brief Calculate total sales for the week
 * 
 * @param arr[] Array of the daily sales
 * @return int Total sales
 */
int CalculateTotalSales(int arr[])
{
	//Code
	int total = 0;
	int le;
	for(le = 0; le < DAYS; le++)
	{
		total = total + arr[le];	//Adding each day's sales to total 
	}

	return(total);
}

/*
@brief Calculate average daily sales

@param total 	Total weekly sales
@return float 	Average sales
*/
float CalculateAverageSales(int total)
{
	//Code
	return((float)total / DAYS);	//Type casting to float for precision

}

/**
 * @brief Find index of best sales day
 * 
 * @param arr[] 	Array of daily sales
 * @return int 		Index of best sales day
 */
int FindBestSalesDay(int arr[])
{
	//Code
	int max = arr[0];
	int index = 0;
	int le;

	for(le = 1; le < DAYS; le++)
	{
		if(arr[le] > max)
		{
			max = arr[le];	//updats max
			index = le;		//Stores best day's index 
		}
	}

	return(index);
}

//Entry point function
int main()
{
	//Code
	int sales[DAYS];
	int le;

	//Input sales data for 7 days
	printf("Enter sales for 7 days : \n");
	for(le = 0; le < DAYS; le++)
	{
		scanf("%d", &sales[le]);
	}

	//Function Calling
	int total = CalculateTotalSales(sales);
	float average = CalculateAverageSales(total);
	int bestDay = FindBestSalesDay(sales);

	//output result
	printf("Total Weekly sales : %d\n", total);
	printf("Average Daily Sales : %.2f\n", average);
	printf("Best sales day : Day %d with %d sales\n", bestDay + 1, sales[bestDay]);

	return(0);
}
