
/**
 * @file : student_marks.c
 * @brief : Program to claculate average, highest and lowest marks of students using array and functions.
 * 			Useful in real - world educational software to generate simple statistics based on scores.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 14 Aug 2025
 */

//Header
#include<stdio.h>

//Constants and macros
#define MAX_STUDENTS 	100 //Maximum number of students allowed

float CalculateAverageMarks(int studentMarks[], int numberOfStudents)
{
	//Code
	int totalMarks = 0;

	//loop to accumulate total marks
	for(int le = 0; le < numberOfStudents; le++)
	{
		totalMarks = totalMarks + studentMarks[le];
	}

	//Return the computed average
	return ((float)totalMarks / (float)numberOfStudents);
}

int FindHighestMarks(int studentMarks[], int numberOfStudents)
{
	//Code
	int highestMarks = studentMarks[0];

	//Loop to compare each mark and update the highest
	for(int le = 1; le < numberOfStudents; le++)
	{
		if(studentMarks[le] > highestMarks)
		{
			highestMarks = studentMarks[le];
		}
	}

	return(highestMarks);
}

//Entry point function
int main()
{
	//Code
	int numberOfStudents;
	int studentMarks[MAX_STUDENTS];

	// prompt for number of students
	printf("Enter number of students (max %d) : ", MAX_STUDENTS);
	scanf("%d", &numberOfStudents);

	// Loop to accept marks for each student
	for(int le = 0; le < numberOfStudents; le++)
	{
		printf("Enter Marks of student %d : ", le + 1);
		scanf("%d", &studentMarks[le]);
	}

	//Function call to compute analysis
	float averageMarks = CalculateAverageMarks(studentMarks, numberOfStudents);
	int highestMarks = FindHighestMarks(studentMarks, numberOfStudents);
	
	//Displaying results
	printf("\nAverage Marks : %.2f\n", averageMarks);
	printf("Highest Marks : %d\n", highestMarks);

	return(0);

}