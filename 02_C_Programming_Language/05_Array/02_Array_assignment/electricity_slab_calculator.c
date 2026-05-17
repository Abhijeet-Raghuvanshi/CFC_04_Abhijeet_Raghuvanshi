/**
 * @file : electricity_slab_calculator.c
 * @brief : Calculates electricity bills for 10 households using slab rates.
 * 			Helps energy boards in monthly billing and analysis reports.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 12 Aug 2025
 **/

/*
	----------------------------
	Problem Statement :
	----------------------------

	Create an electricity slab calculator for 10 households.
	The program should :
	1. Accepts units consumed by each household into an array.
	2. Calculate bill for each household using fixed slab rates :
		- First 100 units = Rs. 5 / units
		- Next 100 units = Rs. 7 / units 
		- Remaining : Rs 10 / units
	3. Use only basic opeators (+, -, *, /)
	This assists utility companies in generating accurate household bills.
*/

//Header
#include<stdio.h>

//Constants and macros
#define HOUSEHOLDS 10

/**
 * @brief : Calculates electricity bill based on unit slabs
 * 
 * @param units Electricity units used
 * @return Bill amount
 */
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