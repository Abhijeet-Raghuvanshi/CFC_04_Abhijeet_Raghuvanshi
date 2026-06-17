/**
 * @file : factorial.java
 * @brief : Taking number input from the user and calculating factorial to display output.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 June 2026 (Wednesday) - 12:34 PM
*/

// Import Labraries
import java.lang.System;
import java.util.Scanner;

// Classes
class Factorial
{
	// Code

	// methods

	public int findFact( int num )
	{
		for(int le = (num - 1); le > 0; le--)
		{
			// loop body
			num = num * le;
		}

		return( num );
	}
}


class Driver
{
	public static void main(String[] args)
	{
		// Code

		// Local variables
		int num;

		// Taking input from user
		Scanner scanner = new Scanner(System.in);

		System.out.print("Enter a integer : ");
		num = scanner.nextInt();

		// Calling method for calculation
		Factorial obj = new Factorial();

		num = obj.findFact( num );

		// Displaying output
		System.out.printf("Factorial is : %d\n", num);
	}
}