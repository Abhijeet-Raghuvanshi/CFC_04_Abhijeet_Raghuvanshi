/**
 * @file : printNumbers.java
 * @brief : Program which print first N natural numbers using loop.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 04:40 PM
*/

class 	PrintNumbers
{
	// Code 

	// variables
	private int num;
	private int le;

	// Constructor
	PrintNumbers( int number )
	{
		num = number;
		le = 1;
	}

	// Methods

	public void printWithForLoop()
	{
		for( le = 1; le <= num; le++ )
		{
			// Loop body
			System.out.print(" " + le);
		}
	}


	public void printWithWhileLoop()
	{
		le = 1; 
		while( le <= num )
		{
			System.out.print(" " + le);
			le++;
		}
	}
}


class Driver 
{
	public static void main(String[] args)
	{
		PrintNumbers obj = new PrintNumbers(15);

		obj.printWithForLoop();
		System.out.println();
		obj.printWithWhileLoop();
	}
}