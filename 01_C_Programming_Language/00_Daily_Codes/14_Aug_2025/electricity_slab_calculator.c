/**
 * @file : electricity_slab_calculator.c
 * @brief : Calculates electricity bills for 10 households using slab rates.
 * 			Helps energy boards in monthly billing and analysis reports.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 14 Aug 2025
 **/

//Header
#include<stdio.h>

//Constants and macros
#define HOUSEHOLDS 10

int CalculateBill(int units)
{
	int bill = 0;

	if(units <= 100)
	{
		bill = units * 5;
	}

	else if(units <= 200)
	{
		bill = (100 * 5) + ((units - 100) * 7);
	}

	else
	{
		bill = (100 * 5) + (100 * 7) + ((units - 200) * 10);
	}

	return(bill);
}

//Entry point function 
int main()
{
	//Code 
	int units[HOUSEHOLDS];
	int bill[HOUSEHOLDS];

	for(int le = 0; le <HOUSEHOLDS; le++)
	{
		printf("Entry electricity units by Household %d: ", le + 1);
		scanf("%d", &units[le]);
		bill[le] = CalculateBill(units[le]);
	}

	printf("\n--- Electricity Bill Summary ---\n");

	for(int le = 0; le < HOUSEHOLDS; le++)
	{
		printf("Household %d: Units = %d, Bill = %d\n", le + 1, units[le], bill[le]);
	}

	return(0);
}