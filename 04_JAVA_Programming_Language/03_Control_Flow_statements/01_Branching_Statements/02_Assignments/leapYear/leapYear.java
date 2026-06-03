/**
 * @file : leapYear.java 
 * @brief : Check if the given year is leap year or not.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 3 June 2026 (Wednesday) - 03:33 PM
*/

class LeapYear
{
	// Code

	// variable
	private int year;

	// constructor
	LeapYear()
	{
		year = 2025;
	}

	// Method
	public void checkYear()
	{
		if( ( year % 4 == 0 && year != 0 ) || ( year % 400 == 0 ))
		{
			System.out.println("The given year is a leap year, Year : " + year);
		}

		else
		{
			System.out.println("The given year is not a leap year, Year : " + year);
		}
	}
}


class 	Driver
{
	public static void main (String[] args)
	{
		LeapYear 	obj = new LeapYear();

		obj.checkYear();
	}
}