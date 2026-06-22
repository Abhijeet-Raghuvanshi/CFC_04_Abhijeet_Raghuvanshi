/**
 * @file : electricityBillCalculator.java
 * @brief : Calculates electricity bills for 10 households using slab rates.
 * 			Helps energy boards in monthly billing and analysis reports.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 22 June 2026 (Monday) - 01:51 PM
*/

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


// Labraries
import java.lang.System;
import java.util.Scanner;


// Classes
class ElectricityBillCalculator
{
	// Code

	// method
	public int calculateBill( int units )
	{
		int bill = 0;

		if ( units <= 100 )
		{
			bill = units * 5;
		}

		else if ( units <= 200 )
		{
			bill = ( 100 * 5 ) + ( units - 100 ) * 7;
		}

		else
		{
			bill = ( 100 * 5 ) + ( 200 * 7 ) + ( units - 200 ) * 10;
		}

		return ( bill );
	}
}


class Driver
{
	public static void main(String[] args)
	{
		// Code


		// data members
		int[] units = new int[10];
		int[] bills = new int[10];


		// Object definitions
		ElectricityBillCalculator obj = new ElectricityBillCalculator();
		Scanner scanner = new Scanner(System.in);

		// Taking input of units from each households
		System.out.printf("\n\nEnter units of each house holds : \n");

		for( int le = 0; le < 10; le++ )
		{
			// Loop body
			System.out.printf("Enter units for household %d : ", le + 1);
			units[le] = scanner.nextInt();

			bills[le] = obj.calculateBill( units[le] );
		}


		// Displaying output
		System.out.printf("\n\n-------- Electricity Report ----------\n\n");

		for( int le = 0; le < 10; le++ )
		{
			// Loop body
			System.out.printf("Household %d -> units : %d -> bill : %d \n", le + 1, units[le], bills[le]);
		}

 	}
}