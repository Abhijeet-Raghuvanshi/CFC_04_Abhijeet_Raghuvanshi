/**
 * @file : factorial.java
 * @brief : Program which calculate factorial of N using while loop.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 04:31 PM
*/


class 	Factorial
{
	// Code

	// variables
	private int num;
	private int le;
	public int fact;

	// Constructor
	Factorial( int number )
	{
		num = number;
		le = 1;
		fact = 1;
	}

	// Method

	public int findFact()
	{
		while( le <= num )
		{
			fact = fact * le;
			le++;
		}

		return( fact );
	}
}

class Driver
{
	public static void main(String[] args)
	{
		Factorial obj = new Factorial(5);

		System.out.println("Factorial is : " + ( obj.findFact() ));
	}
}