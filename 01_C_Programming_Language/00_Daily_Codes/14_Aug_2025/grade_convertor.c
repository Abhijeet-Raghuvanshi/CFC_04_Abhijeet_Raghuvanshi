/**
 * @file : grade_convertor.c
 * @brief : Convert marks of 5 subjects to grades using function and operators.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 Aug 2025
 */

//Header
#include <stdio.h>

//Constants and macros
#define SUBJECTS 5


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