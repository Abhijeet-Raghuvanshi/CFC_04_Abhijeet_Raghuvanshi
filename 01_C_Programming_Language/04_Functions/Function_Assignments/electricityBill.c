/*
	@file : electricityBill.c
	@brief : Calculate electricity bill based on units consumed using functions in C.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@Copyright : -
	@date : 08 Aug 2025
*/

//Header
#include<stdio.h>

//Function Declaration
float calculateBill(int iunits);

/**
 * @brief Main function to accept units and display bill
 * 
 * @param void 
 * @return int
 */
int main()
{
	int iunits;
	float fbill;

	//Taking input
	printf("Enter total electricity units consumed : ");
	scanf("%d", &iunits);

	//Calculating bill
	fbill = calculateBill(iunits);

	//Displaying result
	printf("Total Electricity Bill : Rs.%.2f\n", fbill);

	return(0);
}

/**
 * @brief Calculates electricity bill based on units
 * 
 * The rate slab is :
 * 0 - 100 units : Rs. 1.5 / unit
 * 101 - 200 units : Rs. 2 / unit
 * 201 and above : Rs. 3.0 / unit
 * 
 * @param int iunits
 * @return float
 */
float calculateBill(int iunits)
{
	float fbill = 0;

	if(iunits <= 100)
	{
		fbill = iunits * 1.5;
	}

	else if(iunits <= 200)
	{
		fbill = 100 * 1.5 + (iunits - 100) * 2.0;
	}

	else
	{
		fbill = 100 * 1.5 + 100 * 2.0 + (iunits - 200) * 3.0;
	}

	return(fbill);
}

