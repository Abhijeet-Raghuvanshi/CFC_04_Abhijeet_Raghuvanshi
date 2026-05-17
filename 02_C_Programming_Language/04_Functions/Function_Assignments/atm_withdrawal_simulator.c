/*
	@file : atm_withdrawal_simulator.c
	@brief : Simulates basic ATM operations like deposit, withdrawal, and balance inquiry using functions in C.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@Copyright : -
	@date : 08 Aug 2025
*/

//Header
#include <stdio.h>

// Function Declaration
void showCurrentBalance(float fCurrentBalance);
float performDeposit(float fCurrentBalance, float fDepositeAmount);
float performWithdrawal(float fCurrentBalance, float fWithdrawAmount);
void showATMOptions();

/**
 * @brief Entry point of the ATM simulator
 * 
 * Repeatedly prompts the user for operations until they choose to exit.
 * 
 * @param void
 * @return int - program termination status
 */

int main()
{
	//Variable to store user input
	int iUserChoice;

	//Variable to store current balance
	float fBalance = 10000.00f;

	//Variaable to store amount entered by user
	float fAmount;

	//Loop for continuous ATM operation
	while(1)
	{
		//Displaying the ATM menu
		showATMOptions();

		// prompting user for their choice
		printf("Enter your choice : ");
		scanf("%d", &iUserChoice);

		// Handling choice using if-else
		if(iUserChoice == 1)
		{
			// Calling function to show balance
			showCurrentBalance(fBalance);
		}

		else if(iUserChoice == 2)
		{
			//Asking user to input deposit amount
			printf("Enter amount to deposit : ");
			scanf("%f", &fAmount);

			//Updating balance using deposit function
			fBalance = performDeposit(fBalance, fAmount);

			// Showing updated balance
			printf("Deposit successfull!!\n");
			showCurrentBalance(fBalance);
		}

		else if(iUserChoice == 3)
		{
			//Asking user to input withdrawl amount
			printf("Enter amount to withdraw : Rs.");
			scanf("%f", &fAmount);

			//Updating balance using withdrawal function
			fBalance = performWithdrawal(fBalance, fAmount);

			//Showing updated balance
			showCurrentBalance(fBalance);
		}

		else if(iUserChoice == 4)
		{
			//Exiting the loop
			printf("Thank You for using our ATM. Goodbye!\n");
			break;
		}

		else
		{
			//Invalid choice message
			printf("Invalid option. Try Again.\n");
		}
	}

	//Returning successful exit
	return(0);
}


/**
 * @brief Display the current account balance
 * 
 * Shows the available balance in the account
 * 
 * @param fCurrentBalance - current account balance
 * @return void
 */
void showCurrentBalance(float fCurrentBalance)
{
	//Displaying the current Balance
	printf("Your current account balance is : Rs.%.2f\n", fCurrentBalance);
}

/**
 * @brief perform a deposit operation
 * 
 * Adds the deposited amount to the current balance and returns the updated balance.
 * 
 * @param fCurrentBalance - the current balance in the account
 * @param fDepositAmount - amount to deposit
 * @return float - updated balance after deposit
 */
float performDeposit(float fCurrentBalance, float fDepositeAmount)
{
	//Adding deposit to the balance
	fCurrentBalance = fCurrentBalance + fDepositeAmount;

	//Returning updated balance
	return(fCurrentBalance);
}


/**
 * @brief Performs a withdrawl operation
 * 
 * Deducts withdrawl amount from the current balance if sufficient funds are available.
 * 
 * @param fCurrentBalance - the current balance in the account 
 * @param fWithdrawAmount - amount to withdraw
 * @return float - updated balance after withdrawl
 */
float performWithdrawal(float fCurrentBalance, float fWithdrawAmount)
{
	//Checking if sufficient funds are available
	if(fWithdrawAmount > fCurrentBalance)
	{
		//Insufficient balance warning
		printf("Insufficient balance! Withdrawl denied!.\n");

		//Returning unchanged balanced
		return(fCurrentBalance);
	}

	//detuction withdrawl amount 
	fCurrentBalance = fCurrentBalance - fWithdrawAmount;

	//Confirming withdrawl
	printf("Please Collect Your Cash : Rs.%.2f\n", fWithdrawAmount);

	//Returning updated balance
	return(fCurrentBalance);
}


/**
 * @brief Displays the ATM menu options
 * 
 * Provides a menu of Choices to the user.
 * 
 * @param void
 * @return void
 */
void showATMOptions()
{
	//Displaying ATM choices
	printf("\n---- ATM Menu ----\n");
	printf("1. Balance Inquiry\n");
	printf("2. Deposit Money\n");
	printf("3. Withdraw Money\n");
	printf("4. Exit\n");
}