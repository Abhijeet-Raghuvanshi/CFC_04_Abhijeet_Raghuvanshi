/**
 * @file : Driver.java
 * @brief : This program demonstrate the use of access modifiers in Java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 06 June 2026 (Saturday) - 12:12 PM
*/

class AccessModifiers
{
	// Code

	// data members
	public int num1;
	private int num2;
	protected int num3;
	int num4;			// Default

	AccessModifiers()
	{
		num1 = 10;
		num2 = 20;
		num3 = 30;
		num4 = 40;
	}

	// Methods
	public int PrintVal1()
	{
		// Code
		return(num1);
	}

	public void PrintVal2()
	{
		// Code
		System.out.println(" " + num2);
	}

	public void PrintVal3()
	{
		// Code
		System.out.println(" " + num3);
	}

	public int PrintVal4()
	{
		// Code
		return(num4);
	}

}


public class Driver
{
	public static void main(String[] args)
	{
		// Code

		AccessModifiers obj = new AccessModifiers();

		// Printing
		System.out.println(" " + ( obj.PrintVal1() ));		// num1 - Public
		obj.PrintVal2();									// num2 - Private
		obj.PrintVal3();									// num3 - Protected
		System.out.println(" " + ( obj.PrintVal4() ));		// num4 - Default
	}
}