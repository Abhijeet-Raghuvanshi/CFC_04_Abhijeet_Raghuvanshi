/**
 * @file : SumOfNaturalNum.java
 * @brief : Program to find the sum of first N natural numbers using for Loop.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 04:03 PM
*/

class NaturalNum
{
	// Code

	// variables
	public int num;
	public int sum;

	// Constructor
	NaturalNum(int number)
	{
		num = number;
		sum = 0;
	}

	// Method
	public int sumOfNumbers()
	{
		// Loop for sum of N natural numbers

		for( int le = 0; le < num; le++ )
		{
			// Loop body
			sum = sum + le;
		}

		return( sum );
	}
}

class Driver
{
	public static void main(String[] args)
	{
		NaturalNum 	obj = new NaturalNum(50);

		System.out.println("The total sum is : " + ( obj.sumOfNumbers() ));
	}
}