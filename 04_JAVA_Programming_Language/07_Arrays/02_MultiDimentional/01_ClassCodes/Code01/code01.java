/**
 * @file : code01.java
 * @brief : Implementation of multi - dimentional array in Java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 June 2026 (Saturday) - 12:42 PM
*/

// Labraries
import java.lang.System;
import java.util.Scanner;

// class
class Driver
{
	public static void main(String[] args)
	{
		// Code

		Scanner scanner = new Scanner(System.in);

		// Array definition
		int[][] iarr = new int[5][5];

		// Taking input from user
		System.out.printf("\nEnter values for multi dimentional array : ");

		for(int ole = 0; ole < 5; ole++)
		{
			System.out.printf("\n Array %d : \n", ole);

			for(int ile = 0; ile < 5; ile++)
			{
				System.out.printf("Value for iarr[%d][%d] = ", ole, ile);
				iarr[ole][ile] = scanner.nextInt();
			}

			System.out.println();
		}


		// Displaying output
		System.out.printf("\nDisplaying Arrays : \n");

		for(int ole = 0; ole < 5; ole++)
		{
			System.out.printf("\nArray %d : ", ole);

			for(int ile = 0; ile < 5; ile++)
			{
				System.out.printf("%d\t", iarr[ole][ile]);
			}
		}
	}
}
