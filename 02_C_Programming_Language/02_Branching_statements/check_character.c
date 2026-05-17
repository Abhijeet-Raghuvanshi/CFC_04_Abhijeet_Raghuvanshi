/*
	@file : check_character.c
	@brief : 
		This program checks if a given character is a vowel or a consonant.
		Vowels : A, E, I, O, U (both uppercase and uppercase)
		All other letters are consonants.
	@author : Abhijeet RAghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 23 Jul 2025
*/

//Header
#include <stdio.h>

//Global Variable Defination
char ch = 'E';

//Entry POint Function
int main(void)
{
	//Code

	printf("Program Execution Started.\n");

	if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
		ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch =='u')
	{
		printf("%c is a Vowel.\n", ch);
	}

	else
	{
		printf("%c is a Consonant'\n", ch);
	}

	//End Statement
	printf("Program Execution Completed.\n");

	return(0);
}