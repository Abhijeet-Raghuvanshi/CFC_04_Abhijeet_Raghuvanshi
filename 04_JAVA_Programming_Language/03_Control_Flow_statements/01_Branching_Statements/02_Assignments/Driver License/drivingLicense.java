/**
 * @file : driverLicense.java
 * @brief : This program checks if a person is eligible to get a driving license.
			In most countries, the minimum age to get license is 18.
			If the age is 18 or more, the person is eligible.

 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 01:29 PM
*/

class DriverLicense
{
	// code

	// variable
	public int age;

	// Constuctor
	DriverLicense()
	{
		age = 15;
	}

	// Method
	public void checkLicense()
	{
		if( age > 18 )
		{
			System.out.println("You are eligible for license.");
		}

		else
		{
			System.out.println("You are not eligible for license.");
		}
	}
}


class Driver
{
	public static void main(String[] args)
	{
		DriverLicense obj = new DriverLicense();

		obj.checkLicense();
	}
}
