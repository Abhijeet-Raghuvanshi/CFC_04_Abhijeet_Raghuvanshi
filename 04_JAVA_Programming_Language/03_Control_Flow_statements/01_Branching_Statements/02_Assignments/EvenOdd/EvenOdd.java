/**
 * @file : EvenOdd.java
 * @brief : This program determines that if a given number is odd or even.
			If a number is divisible by 2, it is even.
			Otherwise, it is odd.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 01:39 PM
*/

class EvenOdd
{
	// Code

	// variable
	private int num;

	// Constructor
	EvenOdd()
	{
		num = 43;
	}

	// Method
	public void checkNumber()
	{
		if( ( num % 2 ) == 0 )
		{
			System.out.println("The given number is even.");
		}

		else
		{
			System.out.println("The given number is odd.");
		}
	}
}


class Driver 
{
	public static void main(String[] args)
	{
		EvenOdd obj = new EvenOdd();

		obj.checkNumber();
	}
}