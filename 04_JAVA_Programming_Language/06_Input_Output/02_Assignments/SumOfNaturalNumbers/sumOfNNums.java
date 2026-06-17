/**
 * @file : sumOfNNums.java
 * @brief : Taking a natural number as a input form user and printing sum as output.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 June 2026 (Wednesday) - 12:54 PM
*/

// Import labraries
import java.lang.System;
import java.util.Scanner;

// Classes
class SunOfNaturalNums
{
	// Code

	// Local variable
	int sum;

	// Constructor
	SunOfNaturalNums()
	{
		sum = 0;
	}

	// Methods
	public int findSum( int num )
	{
		// Code

		for( int le = 1; le <= num; le++ )
		{
			// Loop body
			sum = sum + le;
		}

		return( sum );
	}
}


class Driver
{
	public static void main(String[] args)
	{
		// Code

		// local variable
		int num;

		// Taking input from user
		Scanner scanner = new Scanner(System.in);

		System.out.print("Enter a Number : ");
		num = scanner.nextInt();

		// calling method for calculating sum of natural numbers
		SunOfNaturalNums obj = new SunOfNaturalNums();

		num = obj.findSum( num );

		// Displaying output
		System.out.printf("Sum is : %d\n", num);
	}
}