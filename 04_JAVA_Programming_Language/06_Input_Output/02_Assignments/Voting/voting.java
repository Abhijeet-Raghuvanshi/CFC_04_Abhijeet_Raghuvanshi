/**
 * @file : voting.java
 * @brief : Check whether the user is eligible for voting or not.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 June 2026 (Wednesday) - 12:23 PM
*/

// Import Labraries
import java.lang.System;
import java.util.Scanner;

// Classes
class Vote
{
	// Class

	// methods
	public void checkAge( int num )
	{
		if( num >= 18 )
		{
			System.out.printf("You are eligible for voting!\n");
		}

		else 
		{
			System.out.printf("You are not eligible for voting.\n");
		}
	}
}


class Driver
{
	public static void main(String[] args)
	{
		// Code

		// Local variables
		int age;

		// Taking input from user
		Scanner scanner = new Scanner(System.in);

		System.out.print("Enter Your Age : ");
		age = scanner.nextInt();


		// Calling method for check elibility
		Vote obj = new Vote();

		obj.checkAge( age );
	}
}