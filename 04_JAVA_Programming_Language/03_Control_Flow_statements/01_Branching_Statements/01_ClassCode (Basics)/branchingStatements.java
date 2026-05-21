/**
 * @file : branchingStatements.java 
 * @brief : Demonstration of branching statements in Java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 May 2026 (Thursday) - 03:48 PM
*/

class ControlFlow
{
	// Code

	// Variable
	public int iColor;

	// Constructor
	ControlFlow()
	{
		// Code

		iColor = 0;
	}

	// Methods
	public void branchingStatements()
	{
		// Code

		// If statement

		System.out.println();
		System.out.println("If Statement");
		if( 0 == iColor )
		{
			System.out.println("Color is Black");
		}

		// If - else statement

		System.out.println();
		System.out.println("If - else Statement");

		iColor = 1;

		if ( 0 == iColor )
		{
			System.out.println("Color is Black");
		}

		else
		{
			System.out.println("Color is White");
		}

		// If else ladder

		System.out.println();
		System.out.println("If - else Ladder");

		iColor = 2;

		if ( 0 == iColor )
		{
			System.out.println("Color is Black");
		}

		else if ( 1 == iColor )
		{
			System.out.println("Color is White");
		}

		else if ( 2 == iColor )
		{
			System.out.println("Color is Red");
		}

		else
		{
			System.out.println("Unknown Color");
		}

		// Switch case

		System.out.println();
		System.out.println("Switch case Statements");

		iColor = 3;

		switch( iColor )
		{
			case 1 :
						System.out.println("Color is White");
						break;

			case 2 :
						System.out.println("Color is Red");
						break;

			case 3 : 
						System.out.println("Color is Blue");
						break;

			default :
						System.out.println("Color is Unknown");
						break;
		}
	}

}

class Driver
{
	// Code

	public static void main(String[] args)
	{
		// Code 

		ControlFlow demo = new ControlFlow();

		demo.branchingStatements();
	}
}