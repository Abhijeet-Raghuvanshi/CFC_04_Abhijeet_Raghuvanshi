/**
 * @file : grade_convertor.c
 * @brief : Convert marks of 5 subjects to grades using function and operators.
 * 			Useful in automated student result processing systems in school/colleges.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 12 Aug 2025
 */

/*
	-------------------------
	Problem Statement :
	-------------------------

	Create a grade convertor for a student.
	The program should -
	1. Accept marks of 5 subjects in an array
	2. Use a function to convert each subject's mark to a grade based on:
		-> 90 - 100 : A
		-> 75 - 89 : B
		-> 60 - 74 : C
		-> 35 - 59 : D
		-> <35 	   : F
	3. Use only if else and basic operators
	This assists institutions in standardizing result displays.
*/

//Header
#include <stdio.h>

//Constants and macros
#define SUBJECTS 5

/**
 * @brief Converts numeric marks to letter grade 
 * 
 * @param marks 	Marks obtained in subject
 * @return Grade Character
 */
char ConvertToGrade(int marks)
{
	if(marks >= 90)
	{
		return('A');
	}

	else if(marks >= 75)
	{
		return('B');
	}

	else if(marks >= 60)
	{
		return('C');
	}

	else if(marks >= 35)
	{
		return('D');
	}

	else
	{
		return('F');
	}

}

//Entry Point Function
int main()
{
	//Code 
	int marks[SUBJECTS];
	char grades[SUBJECTS];

	for(int le = 0; le < SUBJECTS; le++)
	{
		printf("Enter marks for subject %d : ", le + 1);
		scanf("%d", &marks[le]);
		grades[le] = ConvertToGrade(marks[le]);
	}

	printf("\n--- Grade Summary---\n");

	for(int le = 0; le < SUBJECTS; le++)
	{
		printf("Subjects %d : Marks = %d, Grade : %c\n", le + 1, marks[le], grades[le]);
	}

	return(0);
}