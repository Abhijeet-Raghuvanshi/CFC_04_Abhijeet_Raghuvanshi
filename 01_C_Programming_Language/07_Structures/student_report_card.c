/**
 * @file : student_report_card.c
 * @brief : Program to store and display student report card using struct	
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 6 Sept 2025
 */

/**
 * Problem Statement :
 * -------------------
 * Design a program using C language that stores student information such as :
 * 1. Roll no
 * 2. Name
 * 3. Marks of 3 subjects
 * 4. Percentage
 * 
 * The program should:
 * - Take input for multiple students.
 * - Calculate the percentage of each students.
 * - Display a report card for all students.
 * 
 * This problem demonstrate the use of struct for grouping related data fields
 * together and applying loops for multiple student records.
 */

#include<stdio.h> 			// Standard I/O Library

// Defining struct to hold student information
struct Student
{
	int stuRollNo; 			// To store student roll numbers
	char stuName[50];		// To store student name 
	int stuMarks1;			// Marks of subject 1
	int stuMarks2;			// Marks of subject 2
	int stuMarks3;			// Marks of subject 3
	float stuPercentage;	// To store percentage
};

int main()					// Entry point function
{
	// Code

	// Variable to store number of students
	int numberofstudents;

	// Asking user how many students data to enter
	printf("Enter no of students : ");
	scanf("%d", &numberofstudents);

	// Declaring array of struct Student of size numberofstudent
	struct Student students[numberofstudents];

	// Loop to input data for each student
	for(int le = 0; le < numberofstudents; le++)
	{
		printf("\nEnter Details of Student %d : ", le + 1);

		// Taking roll number as input
		printf("Enter Roll number : ");
		scanf("%d", &students[le].stuRollNo);

		// Taking name as input
		printf("Enter name of student : ");
		scanf("%s", &students[le].stuName);

		// Taking marks of 3 subjects
		printf("Enter marks of Subject 1: ");
		scanf("%d", &students[le].stuMarks1);

		printf("Enter marks of Subject 2 : ");
		scanf("%d", &students[le].stuMarks2);

		printf("Enter marks of Subject 3 : ");
		scanf("%d", &students[le].stuMarks3);

		// Calculating percentage
		students[le].stuPercentage = (students[le].stuMarks1 + students[le].stuMarks2 + students[le].stuMarks3) / 3.0;
	}

	// Displaying report card
	printf("\n--------- STUDENT REPORT CARD ------------");
	for(int le = 0; le < numberofstudents; le++)
	{
		printf("\nStudent %d : \n", le + 1);
		printf("Roll No. : %d\n", students[le].stuRollNo);
		printf("Name : %s\n", students[le].stuName);
		printf("Subject 1 Marks : %d\n", students[le].stuMarks1);
		printf("Subject 2 Marks : %d\n", students[le].stuMarks2);
		printf("Subject 3 Marks : %d\n", students[le].stuMarks3);
		printf("Percentage : %.2f\n", students[le].stuPercentage);
	}

	// Retuening success
	return(0);
}