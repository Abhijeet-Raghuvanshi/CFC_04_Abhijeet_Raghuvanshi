/**
 * @file : Driver.java
 * @brief : Demonstration of Input and Output in Java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 June 2026 (Wednesday) - 11:55 AM
*/

// Import Libraries
import java.lang.String;
import java.lang.System;
import java.util.Scanner;

// Classes
class Driver
{
	public static void main(String[] args)
	{
		// Code

		// Local variable definitions
		int iNum;
		float fNum;
		String line;

		// Taking input from user
		Scanner scanner = new Scanner(System.in);

		System.out.print("Enter an Integer Value : ");
		iNum = scanner.nextInt();
		scanner.nextLine();

		System.out.print("Enter a floating point value : ");
		fNum = (float) scanner.nextDouble();
		scanner.nextLine();

		System.out.print("Enter a String : ");
		line = scanner.nextLine();

		// Displaying output
		System.out.printf("Your integer value : %d\n", iNum);
		System.out.printf("Your floating point value : %f\n", fNum);
		System.out.printf("Your string : %s\n", line);
	}
}
