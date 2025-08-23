/**
 * @file : string_length_pointers.c
 * @brief : Calculate string length using pointers without strlen().
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet66@gmail.com)
 * @Copyright : - 
 * @date : 24 Aug 2025
 */

/*
	Problem Statement : 
	--------------------
	Write a function that calculates the length of a string using pointers(without strlen()).

	Detailed description :
	----------------------
	This program :
	- Uses pointer to iterate until null terminator.
	- Counts characters along the way.
*/


#include<stdio.h> 		//Standard I/O library


/**
 * @brief : Function to find string length using pointers
 * @param : str - pointer to char(string)
 * @return : Length of string
 */
int stringLength(char *str)
{
	int length = 0;			//Counter

	while (*str != '\0')
	{
		length++; 		//Increment count
		str++;			//Move to next character
	}

	return length;
}

/**
 * @brief : Main function to test string length calculation using pointers.
 * @param : None
 * @return : Integer status code(0 for success)
 */
int main()
{
	char text[] = "Pointers are fun";		//Sample string

	int len = stringLength(text);			//Get string length

	printf("Length of string : %d\n", len);	//Display result

	return(0); 		//End of program
}
