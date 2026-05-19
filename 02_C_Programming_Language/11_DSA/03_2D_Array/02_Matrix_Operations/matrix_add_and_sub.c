/**
 * @file : matrix_add_and_sub.c 
 * @brief : Implemntation of Addition and Subtraction Operation in 2D Arrays.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 19 May 2026 (Tuesday) - 01:33 PM
*/

// Headers
#include <stdio.h>
#include<stdlib.h>

// Global Function declaration
void addMatrix(int A[5][5], int B[5][5]);
void subMatrix(int A[5][5], int B[5][5]);

// Global variable definition
int A[5][5];
int B[5][5];
int C[5][5];
int D[5][5];

// Entry point function
int main(void)
{
	// Code

	// Filling up Array A and B
	for(int ole = 0; ole < 5; ole++)
	{
		for(int ile = 0; ile < 5; ile++)
		{
			A[ole][ile] = (ole + 1) * 10 + (ile + 1);

			B[ole][ile] = (ole + 1) * 16 + (ile + 3);
		}
	}


	// Printing both arrays
	fprintf(stdout,"\n\nArray A : \n");

	for(int ole = 0; ole < 5; ole++)
	{
		for (int ile = 0; ile < 5; ile++)
		{
			printf("%d\t", A[ole][ile]);
		}
		printf("\n");
	}

	fprintf(stdout,"\n\nArray B : \n");

	for(int ole = 0; ole < 5; ole++)
	{
		for(int ile = 0; ile < 5; ile++)
		{
			printf("%d\t", B[ole][ile]);
		}
		printf("\n");
	}

	// Calling Operation functions
	addMatrix(A,B);
	subMatrix(A,B);

	// printing results
	fprintf(stdout,"\n\nArray C : \n");

	for(int ole = 0; ole < 5; ole++)
	{
		for(int ile = 0; ile < 5; ile++)
		{
			printf("%d\t", C[ole][ile]);
		}
		printf("\n");
	}


	fprintf(stdout,"\n\nArray D : \n");

	for(int ole = 0; ole < 5; ole++)
	{
		for(int ile = 0; ile < 5; ile++)
		{
			printf("%d\t", D[ole][ile]);
		}
		printf("\n");
	}


	// return success
	return(0);
}


// addMatrix function definition
void addMatrix(int A[5][5], int B[5][5])
{
	// Code

	for(int ole = 0; ole < 5; ole++)
	{
		for(int ile = 0; ile < 5; ile++)
		{
			C[ole][ile] = A[ole][ile] + B[ole][ile];
		}
	}
}

// subMatrix function definition
void subMatrix(int A[5][5], int B[5][5])
{
	// Code

	for(int ole = 0; ole < 5; ole++)
	{
		for(int ile = 0; ile < 5; ile++)
		{
			D[ole][ile] = A[ole][ile] - B[ole][ile];
		}
	}
}