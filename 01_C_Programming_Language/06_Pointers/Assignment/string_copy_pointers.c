/**
 * @file : string_copy_pointers.c
 * @brief : Copies one string into another using pointers without strcpy().
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 24 Aug 2025
 */

/*
	Problem Statement :
	-------------------
	Write a program to copy one string into another using pointers.

	Detailed Description :
	----------------------
	The program :
	- Reads characters from source string.
	- Write them to destination string using pointer-to-char.
	- Add null terminator at the end.
*/

#include<stdio.h> 			//Standard I/O library

/**
 * @brief: Function to copy one string to another using pointers
 * @param : src - pointer to source string
 * @param : dest - pointer to destination string
 * @return : None
 */
void copyString(char *src, char *dest)
{
	while(*src != '\0')
	{
		*dest = *src; 		// Copy character
		src++; 				// Move to next char in src
		dest++;				//Move to next char in dest
	}

	*dest = '\0';			// Add null terminator
}

/**
 * @brief : Main function to demonstrate copying string using pointers
 * @param : None 
 * @return : Integer status code(0 for success)
 */
int main()
{
	char source[] = "Hello Pointer World";			//Source string
	char destination[50];							//Destination buffer

	copyString(source, destination); 				// Copy operation

	printf("Source : %s\n", source); 				//Displaying original string
	printf("Destination : %s\n", destination);		//Displaying copy string

	return(0); 			//End of program
}

