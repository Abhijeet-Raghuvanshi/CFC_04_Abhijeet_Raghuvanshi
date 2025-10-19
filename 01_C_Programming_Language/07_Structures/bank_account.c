/**
 * @file : bank_account.c
 * @brief : program to manage bank account using struct
 * 			in C with deposit and withdrawl features.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 19 Oct 2025 (Sunday) - 11:26 PM
 */

/*
Problem Statement : 
-------------------
Design a program using C to manage bank accounts.

The program should :
1. Store account number, holder name, account type and balance.
2. Allow deposit and withdrawl option
3. Display updated account details.

This problem demonstrate struct usage in financial systems.
*/

#include <stdio.h>
#include <string.h>

// defining struct to hold bank account details
struct BankAccount
{
	int accnumber;			// Account number
	char accHolder[50];			// Account Holder name
	char accType[20];			// Account Type (Savings / Current)
	float accbalance;			// Balance
};

int main(void)
{
	struct BankAccount account;

	// taking account details from user
	printf("Enter account number : ");
	scanf("%d", &account.accnumber);

	printf("Enter Account Holder Name : ");
	scanf("%s", account.accHolder);

	printf("Enter Account type (Savings / Current) : ");
	scanf("%s", account.accType);

	printf("Enter Initial balance : ");
	scanf("%f", &account.accbalance);

	int choice = 0;
	float amount = 0.00f;

	// Menu for operation
	do
	{
		// loop body
		printf("\n1. Deposit\n2. Withdraw\n3. Display\n4. Exit\n");
		printf("Enter Your Choice : ");
		scanf("%d", &choice);

		switch(choice)
		{
			case 1 :
				printf("Enter amount to deposit : ");
				scanf("%f", &amount);
				account.accbalance = account.accbalance + amount;
				printf("Amount deposited successfully !\n");
				break;

			case 2 :
				printf("Enter Amount to withdraw : ");
				scanf("%f", &amount);

				if(amount <= account.accbalance)
				{
					account.accbalance = account.accbalance - amount;
					printf("Amount withdrawn successfully!\n");
				}

				else
				{
					printf("Insufficient balance!\n");
				}

				break;

			case 3 :
				printf("\n-------- ACCOUNT DETAILS ---------\n");
				printf("Account Number : %d\n", account.accnumber);
				printf("Holder Name : %s\n", account.accHolder);
				printf("Account Type : %s\n", account.accType);
				printf("Balance : %.2f\n", account.accbalance);
				break;
		}
	}

	while(choice != 4);

	// returning success
	return(0);
}