/**
 * @file : century_year.java
 * @brief : Check if a year is a century year. If the given year divisible by 100, it's a century year.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 12:41 PM
*/

// Class Definition
class Year
{
	// Variables

	public int year;

	Year()
	{
		year = 2026;
	}

	public int checkYear()
	{
		if( ( year % 100 ) == 0 )
		{
			return(1);
		}

		else
		{
			return(0);
		}
	}
}

class Driver
{
	public static void main(String[] args)
	{
		Year  obj = new Year();

		// Variable 
		int 	ret_Val = obj.checkYear();

		if( ret_Val == 1 )
		{
			System.out.println("Given Year is a century year.");
		}

		else
		{
			System.out.println("Given Year is not a century year.");
		}
	}
}