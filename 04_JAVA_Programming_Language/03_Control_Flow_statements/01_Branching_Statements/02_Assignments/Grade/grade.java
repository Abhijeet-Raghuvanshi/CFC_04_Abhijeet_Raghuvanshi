/**
 * @file : grade.java
 * @brief : This program assigns a grade to a student based on marks.
				- Marks >= 90 : Grade A
				- Marks >= 75 : Grade B
				- Marks >= 50 : Grade C
				- Marks < 50 : Grade D
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : 
 * @date : 
*/

class Grade
{
	// Code

	// Variables
	public int marks;

	// Constructor
	Grade()
	{
		marks = 5;
	}

	// Method
	public void checkMarks()
	{
		if( marks >= 90 )
		{
			System.out.println("Grade : A");
		}

		else if ( marks >= 75 && marks < 90 )
		{
			System.out.println("Grade : B ");
		}

		else if ( marks >= 50 && marks < 75 )
		{
			System.out.println("Grade : C ");
		}

		else if ( marks >= 30 && marks < 50)
		{
			System.out.println("Grade : D");
		}

		else
		{
			System.out.println("Grade : F");
		}
	}
}
class Driver 
{
	public static void main(String[] args)
	{
		Grade obj = new Grade();

		obj.checkMarks();
	}
}