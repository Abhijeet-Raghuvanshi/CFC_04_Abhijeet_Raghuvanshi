/**
 * @file : loopingStatements.java
 * @brief : Demonstration of looping statements in Java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 May 2026 (Thursday) - 04:06 PM
*/

class ControlFlow
{
	// Code

	// local variable 
	int le;

	// Constructor
	ControlFlow()
	{
		// Code

		le = 0;
	}

	// Methods

	public void loopingStatement()
	{
		// Code

		System.out.println();
		System.out.println("For Loop demo : ");

		// For Loop 
		for(int le = 0; le < 10; le++)
		{
			// Loop body
			System.out.println("le = " + (le + 1));
		}

		// While loop

		System.out.println();
		System.out.println("While loop demo : ");

		le = 1;

		while( le <= 100 )
		{
			// Loop body
			System.out.println("le = " + le);
			le = le + 15;
		}

		// Do While Loop 

		System.out.println();
		System.out.println("Do - While loop demo : ");

		le = 2;

		do
		{
			System.out.println("le = " + le);
			le = le + 10;
		} while( le < 100);
	}
}


class Driver
{
	// Code

	public static void main(String[] args)
	{
		// Code

		ControlFlow demo = new ControlFlow();

		demo.loopingStatement();
	}
}