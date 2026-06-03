/**
 * @file : reversePrint.java
 * @brief : Program which prints reverse N natural numbers.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 04:48 PM
*/


class 	ReversePrinting
{
	// Code

	// Variables
	private int le;

	// Constructor
	ReversePrinting( int num )
	{
		le = num;
	}

	// Methods
	public void printreverse()
	{
		while ( le > 0 )
		{
			System.out.print(" " + le);
			le--;
		}
	}
}

class Driver
{
	public static void main(String[] args)
	{
		ReversePrinting 	obj = new ReversePrinting(20);

		obj.printreverse(); 
	}
}