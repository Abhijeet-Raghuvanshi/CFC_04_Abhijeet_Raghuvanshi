/**
 * @file : angle.java
 * @brief : Check if the given angles are a valid triangle. Their sum must be 180 degrees.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 June 2026 (Wednesday) - 12:25 PM
*/

class Angle 
{
	// variables
	public int angle1;
	public int angle2;
	public int angle3;

	Angle()
	{
		angle1 = 60;
		angle2 = 60;
		angle3 = 60;
	}

	public void checkAngles()
	{
		// Checking for valid angles
		if( (angle1 + angle2 + angle3) == 180 )
		{
			System.out.println("Given angles are forming valid triangle.");
		} 

		else 
		{
			System.out.println("Given angles are not forming valid triangle.");
		}
	}
}

class Driver
{
	public static void main(String[] args)
	{
		Angle ang = new Angle();

		// Calling method for checking for angles
		ang.checkAngles();
	}
}