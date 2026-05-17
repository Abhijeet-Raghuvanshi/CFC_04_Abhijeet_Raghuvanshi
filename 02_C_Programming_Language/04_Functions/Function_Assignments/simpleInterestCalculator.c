/*
	@file : simpleInterestCalculator.c
	@brief : Calculates simple Interest and total amount using seperate functions in C.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@Copyright : -
	@date : 07 Aug 2025
*/

//Header
#include<stdio.h>

//Function Declarations
float calculateSimpleInterest(int iPrincipal, float fRate, int iTime);
float calculateTotalAmount(int iPrincipal, float fInterest);

/*
	@brief Main Function
	
	Entry Point of the program

	@param void 
	@return int
*/

int main(void)
{
	//variable declarations

	int iPrincipal = 0;			// To Store principal amount
	float fRate = 0.0f;			// To Store rate of Interest
	int iTime = 0;				// To store time period in years
	float fInterest = 0.0f;		// To store calculated interest
	float fTotalAmount = 0.0f;	// To store final amount

	//Asking user to enter principal amount
	printf("Enter Principal Amount : ");
	scanf("%d", &iPrincipal);

	//Asking user to enter rate of interest
	printf("Enter Rate if Interest (in %%) : ");
	scanf("%f", &fRate);

	//Asking user to enter time duration
	printf("Enter time (in years) : ");
	scanf("%d", &iTime);

	//Calling function to calculate simple interest
	fInterest = calculateSimpleInterest(iPrincipal, fRate, iTime);

	//Calling function to calculate total amount
	fTotalAmount = calculateTotalAmount(iPrincipal, fInterest);

	//Displaying result
	printf("\nSimple Interest : %.2f\n", fInterest);
	printf("Total Amount after Interest : %.2f\n", fTotalAmount);

	return(0);
}


/*
	@brief Calculates the simple interest

	uses the formula (Principal * Rate * Time) / 100 to compute simple interest

	@param iPrincipal Principal amount
	@param fRate Rate of Interest (in percentage)
	@param iTime Time period in years
	@return float Computed simple interest
*/
float calculateSimpleInterest(int iPrincipal, float fRate, int iTime)
{
	//Calculating and returning simple Interest
	return ((iPrincipal * fRate * iTime) / 100);
}


/*
	@brief Calculates the total amount after Interest

	Adds simple interest to principal to get final amount

	@param iPrincipal Principal Amount
	@param fInterest Computed simple interest
	@return float Final amount after adding interest
*/
float calculateTotalAmount(int iPrincipal, float fInterest)
{
	//Calculating and returning total amount
	return (iPrincipal + fInterest); 
}
