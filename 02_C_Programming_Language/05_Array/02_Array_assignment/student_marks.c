/**
 * @file : student_marks.c
 * @brief : Program to claculate average, highest and lowest marks of students using array and functions.
 * 			Useful in real - world educational software to generate simple statistics based on scores.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 12 Aug 2025
 */

/*
	-------------------------
	Problem Statement
	-------------------------
	Create a marks analysis tool for an education institution.
	The program should accept the marks of a predefined maximum number of students,
	and use functions to calculate :
	1. Average marks
	2. Highest marks
	3. Lowest marks
	The result help in understanding class performance statistics
*/

//Header
#include<stdio.h>

//Constants and macros
#define MAX_STUDENTS 	100 //Maximum number of students allowed

/**
 * @brief Calculates average marks from the array 
 * 
 * @param studentMarks[]		Array of student marks
 * @param numberOfStudents		Total number of students
 * @return float 				Average marks
 */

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

/**
 * @brief : FInd the higest marks from the array
 * 
 * @param studentMarks[]		Array of student marks
 * @param numberOfStudent 		Total Number of students
 * @return int 					Highest mark
 */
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

/*
@brief : Find the lowest marks from the array

@param studentMarks[] 		Array of student marks
@param numberOfStudents		Total number of students
@return int 				Lowest mark
*/
/*int FindLowestMarks(int studentMarks[]; int numberOfStudents)
{
	//Code
	int lowestMarks = studentMarks[0];

	//loop to compare each mark and update the lowest
	for(int le = 1; le < numberOfStudents; le++)
	{
		if(studentMarks[le] < lowestMarks)
		{
			lowestMarks = studentMarks[le];
		}
	}

	return(lowestMarks);
}*/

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
//	int lowestMarks = FindLowestMarks(studentMarks, numberOfStudents);
	
	//Displaying results
	printf("\nAverage Marks : %.2f\n", averageMarks);
	printf("Highest Marks : %d\n", highestMarks);
//	printf("Lowest Marks : %d\n", lowestMarks);

	return(0);

}