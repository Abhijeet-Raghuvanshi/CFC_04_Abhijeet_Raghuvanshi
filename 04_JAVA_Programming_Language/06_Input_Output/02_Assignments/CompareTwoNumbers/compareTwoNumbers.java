/**
 * @file : compareTwoNumbers.java
 * @brief : This program takes two integers as input and display the greater value as output.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 June 2026 (Wednesday) - 12:09 PM
*/

// Import Libraries
import java.lang.System;
import java.util.Scanner;

// Classes
class CompareNums
{
	// Code

	// methods
	public void compareNumbers(int num1, int num2)
	{
		if ( num1 == num2 )
		{
			System.out.printf("%d and %d are equal.\n", num1, num2);
		}

		else if ( num1 > num2 )
		{
			System.out.printf("%d is greater than %d.\n", num1, num2);
		}

		else 
		{
			System.out.printf("%d is lesser than %d.\n", num1, num2);
		}
	}
}

class Driver
{
	public static void main(String[] args)
	{
		// Code

		// Local variables
		int num1, num2;

		// taking input from user
		Scanner scanner = new Scanner(System.in);

		System.out.print("Enter num1 : ");
		num1 = scanner.nextInt();
		scanner.nextLine();

		System.out.print("Enter num2 : ");
		num2 = scanner.nextInt();


		// Calling method for calculation
		CompareNums obj = new CompareNums();

		obj.compareNumbers(num1, num2);
	}
}