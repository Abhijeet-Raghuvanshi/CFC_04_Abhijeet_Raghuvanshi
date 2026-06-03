/**
 * @file : compareNum.java 
 * @brief : This program compare two numbers and find the greatest.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 01:02 PM
*/

class CompareNumber
{
	// Code

	// Variable 
	public int num1;
	public int num2;

	// Constructor
	CompareNumber()
	{
		num1 = 120;
		num2 = 30;
	}

	// method 
	public void compareNum()
	{
		if ( num1 > num2 )
		{
			System.out.println("Num1 is greater than num2.");
		}

		else 
		{
			System.out.println("Num2 is greater than num1.");
		}
	}
}

class Driver
{
	public static void main(String[] args)
	{
		CompareNumber obj = new CompareNumber();

		obj.compareNum();
	}
}