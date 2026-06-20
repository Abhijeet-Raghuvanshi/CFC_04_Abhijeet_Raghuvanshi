/**
 * @file : code01.java
 * @brief : Demonstration of array in java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 June 2026 (Saturday) - 12:30 PM
*/


// Labraries
import java.lang.System;
import java.util.Scanner;

// Class
class Driver
{
	// Code
	public static void main(String[] args)
	{
		// Code

		Scanner scanner = new Scanner(System.in);

		// implementation of array
		int[] iarr = new int[5];

		// Taking input
		System.out.printf("Enter Values for array : \n");

		for(int le = 0; le < 5; le++)
		{
			// loop body
			System.out.printf("value for iarr[%d] = ", le);
			iarr[le] = scanner.nextInt();
		}

		// Displaying output
		System.out.printf("\n\nArray values are = ");

		for(int le = 0; le < 5; le++)
		{
			System.out.printf("%d  ", iarr[le]);
		}
	}
}