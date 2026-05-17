/**
 * @file : class_attendance_tracker.c
 * @brief : Track student attendance and calculates percentage for each student.
 * 			Helps institutions ensure minimum attendance compliance using only array and arithmetic operations.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @dates : 13 Aug 2025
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


//Header
#include<stdio.h>

//Constants and macros
#define STUDENTS 10

/**
 * @brief Calculates attendance percentage
 * 
 * @param attendance 	Classes attendend
 * @param total 		Total classes conducted
 * @return Attendance percentage
 */
float CalculateAttendance(int attended, int total)
{
	return(((float)attended / total) * 100);
}

//Entry point function
int main()
{
	int totalClasses;
	int attended[STUDENTS];
	float percentage[STUDENTS];

	printf("Enter the total no. of classes conducted : ");
	scanf("%d", &totalClasses);

	for(int le = 0; le < STUDENTS; le++)
	{
		printf("Enter classes attendend by students %d : ", le + 1);
		scanf("%d", &attended[le]);

		percentage[le] = CalculateAttendance(attended[le], totalClasses);
	}

	//output
	printf("\n------ Attendance Report ------\n");

	for(int le = 0; le < STUDENTS; le++)
	{
		printf("Student %d : Attendance = %.2f%%\n", le + 1, percentage[le]);
	}

	return(0);
}