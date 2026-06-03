/**
 * @file : discount.java
 * @brief : This program checks if a person is eligible for a senior citizen discount.
			In many places, the discount is available for people aged 60 and above.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 13:16 PM
*/

class Discount
{
	// Code

	// Variable 
	public int age;

	// Constructor
	Discount()
	{
		age = 50;
	}

	// methods
	public void 	checkDiscount()
	{
		if( age > 50 )
		{
			System.out.println("You are eligible for senior citizen discount.");
		}

		else 
		{
			System.out.println("You are not eligible for senior citizen discount.");
		}
	}
}


class Driver
{
	public static void main(String[] args)
	{
		Discount obj = new Discount();

		obj.checkDiscount();
	}
}