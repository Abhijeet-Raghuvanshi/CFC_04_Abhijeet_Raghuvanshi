/**
 * @file : matrix_Multiplication.c
 * @brief : Implementation of matrix multiplication in 2D Arrays.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 May 2026 (Wednesday) - 02:21 PM
*/

// headers
#include<stdio.h>

// Global variable definition
int A[10][10];
int B[10][10];
int C[10][10];

// Entry point function
int main(void)
{
	// Code


	// Filling Up Array A
	for(int ole = 0; ole < 10; ole++)
	{
		for(int ile = 0; ile < 10; ile++)
		{
			A[ole][ile] = (ole + 14) + (ile + 7);
		}
	}

	// Filling Up Array A
	for(int ole = 0; ole < 10; ole++)
	{
		for(int ile = 0; ile < 10; ile++)
		{
			B[ole][ile] = (ole + 8) + (ile + 27);
		}
	}


	printf("\n\n");

	// Printing Array A

	printf("Matrix A : \n");
	for(int ole = 0; ole < 10; ole++)
	{
		for(int ile = 0; ile < 10; ile++)
		{
			printf("%d\t", A[ole][ile]);
		}
		printf("\n");
	}

	printf("\n\n");

	// Printing Array B

	printf("Matrix B: \n");
	for(int ole = 0; ole < 10; ole++)
	{
		for(int ile = 0; ile < 10; ile++)
		{
			printf("%d\t", B[ole][ile]);
		}
		printf("\n");
	}

	printf("\n\n");

	// Loop for matrix multiplication
	for(int ole = 0; ole < 10; ole++)
	{
		for(int mle = 0; mle < 10; mle++)
		{
			C[ole][mle] = 0;

			for(int ile = 0; ile < 10; ile++)
			{
				// Loop body
				C[ole][mle] = C[ole][mle] + ( A[ole][ile] * B[ile][mle] );
			}
		}
	}

	printf("\n\n");


	// Printing results

	printf("Matrix C : \n");
	for(int ole = 0; ole < 10; ole++)
	{
		for(int ile = 0; ile < 10; ile++)
		{
			printf("%d\t", C[ole][ile]);
		}
		printf("\n");
	}

	printf("\n\n");


	// return success
	return(0);
}