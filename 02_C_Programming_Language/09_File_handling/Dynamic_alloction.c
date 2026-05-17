#include<stdio.h>	// headers

// Global variable definition 
char Data[100];

//Entry point function
int main(void)
{
	// Code
	char ch;
	printf("Enter Some Data : ");
	scanf("%s", Data);
	//scanf("\n %c", ch);

	//scanf("%[ abcdefghijklmnopqrstuvwxyz]", Data);

	printf("Data : %s", Data);

	return 0;



}

