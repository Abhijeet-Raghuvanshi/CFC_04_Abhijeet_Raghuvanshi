/**
 * @file : code02.java
 * @brief : Implementation of For each loop to display array in java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 June 2026 (Saturday) - 01:09 PM
*/

// class
class Driver
{
	public static void main(String[] args)
	{
		// Code

		// array defintion
		int[] iarr = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

		// Displaying output
		System.out.printf("\nArray Output : ");

		for ( int element : iarr )
		{
			System.out.printf("%d\t", element);
		}
	}
}