/**
 * @file : code02.java
 * @brief : Implementation of for each loop to display array in Java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 June (Saturday) - 12:56 PM
*/

// Labraries


// Class
class Driver 
{
	public static void main(String[] args)
	{
		// Code

		// Array defintion
		int[][] iarr= {
						{10, 20, 30, 40, 50},
						{11, 21, 31, 41, 51},
						{12, 22, 32, 42, 52},
						{13, 23, 33, 43, 53},
						{14, 24, 34, 44, 54}
					  };

		// Displaying output
		for( int[] single1D : iarr )
		{
			System.out.printf("\n");
			for( int element : single1D )
			{
				System.out.printf("%d\t", element);
			}
		}
	}
}