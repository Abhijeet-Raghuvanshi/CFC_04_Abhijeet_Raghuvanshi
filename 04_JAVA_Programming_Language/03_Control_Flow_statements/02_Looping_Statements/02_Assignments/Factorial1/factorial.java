/**
 * @file : factorial.java
 * @brief : Program which calculates factorial using loop.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 04:19 PM
*/

class Factorial
{
	// Code

	// variables
	private int num;
	public int fact;

	// Constructor
	Factorial( int Number )
	{
		num = Number;
		fact = 1;
	}

	// Method
	public int findFactorial()
	{
		// Loop for calculating factorial
		for( int le = 1; le <= num; le++)
		{
			// Loop body
			fact = fact * le;
		}

		return( fact );
	}
}


class Driver
{
	public static void main(String[] args)
	{
		// Code

		Factorial obj = new Factorial(5);

		System.out.println("Factorial is : " + ( obj.findFactorial() ));
	}
}
