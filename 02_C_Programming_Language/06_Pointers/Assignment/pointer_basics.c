/**
 * @file : pointer_basics.c
 * @brief : Demonstrate how to store and access a variable's value using a pointer.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : - 
 * @date : 22 Aug 2025
 */

 /*
 Problem Statement :
 -------------------
 Write a C program that : 
 1. Declares an integer variable.
 2. Declares a pointer to store its address. 
 3. Prints the values of the variable using both direct access and pointer de-referencing.

 Detailed Description:
 ---------------------

 This program helps to understand the concept of pointers in C. It shows :
 - How to declare a pointer.
 - How to store the address of a variable in a pointer.
 - How to use the de-reference operator (*) to access the value stored at that address.
 */

 #include<stdio.h> //Standard input - output Library
 /**
  * @brief : Main function to demonstrate pointer basics 
  * 
  * 
  * @param : None 
  * @return : Integer status code (0 for success)
  */
  int main()
  {
  	int inum = 10;		//Declare and initialize an integer variable
  	int *iptr = NULL;	//Declare a pointer to int 

  	iptr = &inum; 		//Store the address of 'inum' in 'iptr'

  	printf("Value of inum : %d\n", inum);			//Print value directly
  	printf("Address of inum : %p\n", &inum);		//Print address of 'inum'
  	printf("Value using pointer : %d\n", *iptr);	//De-reference pointer to get value
  	printf("Address stored in pointer: %p\n", iptr);	//Print the address stored in 'iptr'

  	return(0);
  }  