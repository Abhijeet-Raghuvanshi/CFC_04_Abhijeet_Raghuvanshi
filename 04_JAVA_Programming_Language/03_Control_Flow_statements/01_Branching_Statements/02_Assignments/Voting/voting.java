/**
 * @file : voting.java
 * @brief : Check if a person is eligible for vote or not.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 02:05 PM
*/

class Voting
{
	// Code

	// Variables
	public int age;

	// Constructor
	Voting()
	{
		age = 07;
	}

	// Method
	public void checkAge()
	{
		if( age > 18 )
		{
			System.out.println("You are eligible for vote, Age : " + age);
		}

		else 
		{
			System.out.println("You are not eligible for vote, Age : " + age);
		}
	}
}



class Driver
{
	public static void main(String[] args)
	{
		Voting obj = new Voting();

		obj.checkAge();
	}
}