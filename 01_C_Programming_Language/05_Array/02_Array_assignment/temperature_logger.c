/**
 * @file : temperature_logger.c
 * @brief : Program to input daily temperatures for a month and analyze them.
 * 			Calculates average, hottest, and coldest day to help track climate patterns.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @dates : 12 Aug 2025
 **/

/*
	----------------------------
	Problem statemnt :
	----------------------------
	Create a temperature logger for a city that records temperature for 30 days.
	The program should :
	1. Input daily temperature readings into an array
	2. Calculate the average temperature
	3. Identify the hottest and coldest day
	This helps meteorological departments monitor monthly weather trends.
*/

//header
#include<stdio.h>

//Constants and macro 
#define DAYS 30

/**
 * @brief Calculate average temperature
 * 
 * @param arr[]		Temperature Array
 * @return float 	Average temperature
 */
float CalculateAverageTemp(int arr[])
{
	//Code
	int sum = 0;
	int le;

	for(le = 0; le < DAYS; le++)
	{
		sum = sum + arr[le];
	}

	return((float)sum / DAYS);
}

/**
 * @brief Find the hottest temperature and its day
 * 
 * @param arr[] Temperature array
 * @return int 	Index of hotttest day
 */
int FindHottestDay(int arr[])
{
	//Code
	int max = arr[0];
	int index = 0;
	int le;

	for(le = 1; le < DAYS; le++)
	{
		if(arr[le] > max)
		{
			max = arr[le];
			index = le;
		}
	}

	return(index);
}

/**
 * @brief Find coldest temperature and its day
 * 
 * @param arr[]		Temperature array
 * @return int 		Index of coldest day
 */
int FindColdestDay(int arr[])
{
	//Code
	int min = arr[0];
	int index = 0;
	int le;

	for(le = 1; le < DAYS; le++)
	{
		if(arr[le] < min)
		{
			min = arr[le];
			index = le;
		}
	}

	return(index);
}

//Entry Point function
int main()
{
	//Code
	int temps[DAYS];
	int le;

	//Input temperature
	printf("Enter temperature for 30 days : \n");

	for(le = 0; le < DAYS; le++)
	{
		scanf("%d", &temps[le]);
	}

	//Function calling
	float avg = CalculateAverageTemp(temps);
	int hottest = FindHottestDay(temps);
	int coldest = FindColdestDay(temps);

	//Output 
	printf("Average Temperature : %.2f\n", avg);
	printf("Hottest Day : Day %d with %d degree Celcius\n", hottest + 1, temps[hottest]);
	printf("Coldest Day : Day %d with %d degree Celcius\n", coldest + 1, temps[coldest]);

	return(0);
}