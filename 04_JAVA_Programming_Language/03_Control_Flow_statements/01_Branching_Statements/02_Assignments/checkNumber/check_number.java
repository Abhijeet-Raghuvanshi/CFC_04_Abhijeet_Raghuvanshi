/**
 * @file : check_number.java
 * @brief : This program will check the given number is +ve, -ve or 0 (zero).
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 12:51 PM
*/

class Number
{
	// Code

	// variable 
	int num;

	// Constructor
	Number()
	{
		num = 0;
	}

	// Method
	public void checkNum()
	{
		if( num > 0 )
		{
			System.out.println("Number is positive.");
		}

		else if ( num == 0 )
		{
			System.out.println("Number is zero.");
		}

		else
		{
			System.out.println("Number is negative.");
		}
	}
}


class Driver
{
	public static void main(String[] args)
	{
		Number obj = new Number();

		obj.checkNum();
	}
}