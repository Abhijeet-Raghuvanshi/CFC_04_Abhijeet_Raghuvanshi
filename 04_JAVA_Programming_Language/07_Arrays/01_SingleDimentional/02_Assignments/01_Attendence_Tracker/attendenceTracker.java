/**
 * @file : attendenceTracker.java
 * @brief : Track student attendance and calculates percentage for each student.
 * 			Helps institutions ensure minimum attendance compliance using only array and arithmetic operations.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 22 June 2026 (Monday) - 01:08 PM
*/

/*
	---------------------------
	Problem Statement :
	---------------------------

	Develop a class attendance tracker.
	The program should : 
	1. Accept total classes and attended classes for 10 students
	2. Calculate attendance percentage for each student
	3. Display student - wise percentage using array and function
	This tool helps teachers track which student meet attendance criteria.
*/

// Labraries
import java.lang.System;
import java.util.Scanner;

// Classes
class AttendanceTracker
{
	// Code

	// methods

	public boolean errorHandling( int attended, int total )
	{
		// Code
		if ( attended > total )
		{
			System.out.printf("ERROR : Entered no. of lectures is more than no. of lectures conducted.\n");
			return(false);
		}

		return(true);
	}
	public float calculateAttendence( int attended, int totalClasses )
	{
		// Code
		return(( (float) attended/totalClasses) * 100); 
	}
}

class Driver
{
	public static void main(String[] args)
	{
		// Code

		// data members
		int totalClasses;
		int[] attended = new int[10];
		float[] percentage = new float[10];

		Scanner scanner = new Scanner(System.in);
		AttendanceTracker obj = new AttendanceTracker();

		// taking input of total number of classes conducted
		System.out.printf("\n\nEnter Total number of classes conducted : ");
		totalClasses = scanner.nextInt();

		// Taking input of attended classes by students
		System.out.printf("\n\nEnter Total number of classes attended by each students : ");
		for( int le  = 0; le < 10; le++ )
		{
			// Loop body
			System.out.printf("\nEnter total number of classes attended by student %d : ", le + 1);
			attended[le] = scanner.nextInt();

			if ( obj.errorHandling(attended[le], totalClasses) == false )
			{
				break;
			}

			// calculating attendence
			percentage[le] = obj.calculateAttendence(attended[le], totalClasses);
		}

		// Displaying results / attendence
		
		System.out.printf("\n\n--------- Attendence Report ----------- \n");

		for ( int le = 0; le < 10; le++ ) 
		{
			// Loop body
			System.out.printf("Attendence of student %d : %.2f%%\n", le + 1, percentage[le]);
		}
	}
}