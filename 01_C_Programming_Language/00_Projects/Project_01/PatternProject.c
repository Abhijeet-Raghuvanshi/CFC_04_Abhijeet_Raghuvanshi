/**
 * @file : PatternProject.c
 * @brief : This project will prints 100+ different patterns according to the choice of user.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 27 Aug 2025
 */

#include<stdio.h> 				//Standard I/O library

// Global Variable definition
int ole;						// ole is a variable of type integer
int ile;						// ile is a variable of type integer
int inum;						// inum is a variable of type integer
char ch;						// ch is a variable of type character


// function declaration (all functions are of type void)
void pattern001();
void pattern002();
void pattern003();
void pattern004();
void pattern005();
void pattern006();
void pattern007();
void pattern008();
void pattern009();
void pattern010();
void pattern011();
void pattern012();
void pattern013();
void pattern014();
void pattern015();
void pattern016();
void pattern017();
void pattern018();
void pattern019();
void pattern020();
void pattern021();
void pattern022();
void pattern023();
void pattern024();
void pattern025();
void pattern026();
void pattern027();
void pattern028();
void pattern029();
void pattern030();
void pattern031();
void pattern032();
void pattern033();
void pattern034();
void pattern035();
void pattern036();
void pattern037();
void pattern038();
void pattern039();
void pattern040();
void pattern041();
//void pattern042();
void pattern043();
void pattern044();
void pattern045();
void pattern046();
void pattern047();
void pattern048();
void pattern049();
void pattern050();
void pattern051();
void pattern052();
void pattern053();
void pattern054();
void pattern055();
void pattern056();
void pattern057();
void pattern058();
void pattern059();
void pattern060();
void pattern061();
void pattern062();
void pattern063();
void pattern064();
void pattern065();
void pattern066();
void pattern067();
void pattern068();
void pattern069();
void pattern070();
void pattern071();
void pattern072();
void pattern073();
void pattern074();
void pattern075();
void pattern076();
void pattern077();
void pattern078();
void pattern079();
void pattern080();
void pattern081();
void pattern082();
void pattern083();
void pattern084();
void pattern085();
void pattern086();
void pattern087();
void pattern088();
void pattern089();
void pattern090();
void pattern091();
void pattern092();
void pattern093();
void pattern094();
void pattern095();
void pattern096();
void pattern097();
void pattern098();
void pattern099();
void pattern100();
void pattern101();
void pattern102();




/**
 * @brief : Main Function 
 * 
 *	Entry point of the program 
 * 
 * @param : None (void)
 * @return : Integer status code(0 for success)
 */

int main()											// Entry Point function
{
	// Code 

	int iUserChoice;								// local variable to store user input

	printf("Program Execution Starting\n"); 		// First line while executing
	printf("----------------------------------------------------------------\n\n");

	while (1)
	{
		printf("Enter to print any number of pattern between 1 - 102 (0 for exit) : ");			// prompt statement 
		scanf("%d", &iUserChoice);													// scanf for storing input 

		if (iUserChoice == 0)															// checking if user put 0 or not
		{
			printf("Thank You :)\n");													// printing Thank you message
			break;																		// break for exiting from loop
		}

		else
		{
			switch (iUserChoice)														// using switch case to check input and call function according to them
			{
				case 1 : 																// Checking case
					pattern001();														// calling function
					break;																// break for exit from switch case

				case 2 : 																// Checking case
					pattern002();														// calling function
					break;																// break for exit from switch case

				case 3 : 																// Checking case
					pattern003();														// calling function
					break;																// break for exit from switch case

				case 4 : 																// Checking case
					pattern004();														// calling function
					break;																// break for exit from switch case

				case 5 : 																// Checking case
					pattern005();														// calling function
					break;																// break for exit from switch case

				case 6 : 																// Checking case
					pattern006();														// calling function
					break;																// break for exit from switch case

				case 7 : 																// Checking case
					pattern007();														// calling function
					break;																// break for exit from switch case

				case 8 : 																// Checking case
					pattern008();														// calling function
					break;																// break for exit from switch case

				case 9 : 																// Checking case
					pattern009();														// calling function
					break;																// break for exit from switch case

				case 10 : 																// Checking case
					pattern010();														// calling function
					break;																// break for exit from switch case

				case 11 : 																// Checking case
					pattern011();														// calling function
					break;																// break for exit from switch case

				case 12 : 																// Checking case
					pattern012();														// calling function
					break;																// break for exit from switch case

				case 13 : 																// Checking case
					pattern013();														// calling function
					break;																// break for exit from switch case

				case 14 : 																// Checking case
					pattern014();														// calling function
					break;																// break for exit from switch case

				case 15 : 																// Checking case
					pattern015();														// calling function
					break;																// break for exit from switch case

				case 16 : 																// Checking case
					pattern016();														// calling function
					break;																// break for exit from switch case

				case 17 : 																// Checking case
					pattern017();														// calling function
					break;																// break for exit from switch case

				case 18 : 																// Checking case
					pattern018();														// calling function
					break;																// break for exit from switch case

				case 19 : 																// Checking case
					pattern019();														// calling function
					break;																// break for exit from switch case

				case 20 : 																// Checking case
					pattern020();														// calling function
					break;																// break for exit from switch case

				case 21 : 																// Checking case
					pattern021();														// calling function
					break;																// break for exit from switch case

				case 22 : 																// Checking case
					pattern022();														// calling function
					break;																// break for exit from switch case

				case 23 : 																// Checking case
					pattern023();														// calling function
					break;																// break for exit from switch case

				case 24 : 																// Checking case
					pattern024();														// calling function
					break;																// break for exit from switch case

				case 25 : 																// Checking case
					pattern025();														// calling function
					break;																// break for exit from switch case

				case 26 : 																// Checking case
					pattern026();														// calling function
					break;																// break for exit from switch case

				case 27 : 																// Checking case
					pattern027();														// calling function
					break;																// break for exit from switch case

				case 28 : 																// Checking case
					pattern028();														// calling function
					break;																// break for exit from switch case

				case 29 : 																// Checking case
					pattern029();														// calling function
					break;																// break for exit from switch case

				case 30 : 																// Checking case
					pattern030();														// calling function
					break;																// break for exit from switch case

				case 31 : 																// Checking case
					pattern031();														// calling function
					break;																// break for exit from switch case

				case 32 : 																// Checking case
					pattern032();														// calling function
					break;																// break for exit from switch case

				case 33 : 																// Checking case
					pattern033();														// calling function
					break;																// break for exit from switch case

				case 34 : 																// Checking case
					pattern034();														// calling function
					break;																// break for exit from switch case

				case 35 : 																// Checking case
					pattern035();														// calling function
					break;																// break for exit from switch case

				case 36 : 																// Checking case
					pattern036();														// calling function
					break;																// break for exit from switch case

				case 37 : 																// Checking case
					pattern037();														// calling function
					break;																// break for exit from switch case

				case 38 : 																// Checking case
					pattern038();														// calling function
					break;																// break for exit from switch case

				case 39 : 																// Checking case
					pattern039();														// calling function
					break;																// break for exit from switch case

				case 40 : 																// Checking case
					pattern040();														// calling function
					break;																// break for exit from switch case

				case 41 : 																// Checking case
					pattern041();														// calling function
					break;																// break for exit from switch case

				case 42 : 																// Checking case
					printf("Pattern is currently unavailable, Please enter another number\n"); // calling function
					break;																// break for exit from switch case*/

				case 43 : 																// Checking case
					pattern043();														// calling function
					break;																// break for exit from switch case

				case 44 : 																// Checking case
					pattern044();														// calling function
					break;																// break for exit from switch case

				case 45 : 																// Checking case
					pattern045();														// calling function
					break;																// break for exit from switch case

				case 46 : 																// Checking case
					pattern046();														// calling function
					break;																// break for exit from switch case

				case 47 : 																// Checking case
					pattern047();														// calling function
					break;																// break for exit from switch case

				case 48 : 																// Checking case
					pattern048();														// calling function
					break;																// break for exit from switch case

				case 49 : 																// Checking case
					pattern049();														// calling function
					break;																// break for exit from switch case

				case 50 : 																// Checking case
					pattern050();														// calling function
					break;																// break for exit from switch case

				case 51 : 																// Checking case
					pattern051();														// calling function
					break;																// break for exit from switch case

				case 52 : 																// Checking case
					pattern052();														// calling function
					break;																// break for exit from switch case

				case 53 : 																// Checking case
					pattern053();														// calling function
					break;																// break for exit from switch case

				case 54 : 																// Checking case
					pattern054();														// calling function
					break;																// break for exit from switch case

				case 55 : 																// Checking case
					pattern055();														// calling function
					break;																// break for exit from switch case

				case 56 : 																// Checking case
					pattern056();														// calling function
					break;																// break for exit from switch case

				case 57 : 																// Checking case
					pattern057();														// calling function
					break;																// break for exit from switch case

				case 58 : 																// Checking case
					pattern058();														// calling function
					break;																// break for exit from switch case

				case 59 : 																// Checking case
					pattern059();														// calling function
					break;																// break for exit from switch case

				case 60 : 																// Checking case
					pattern060();														// calling function
					break;																// break for exit from switch case

				case 61 : 																// Checking case
					pattern061();														// calling function
					break;																// break for exit from switch case

				case 62 : 																// Checking case
					pattern062();														// calling function
					break;																// break for exit from switch case

				case 63 : 																// Checking case
					pattern063();														// calling function
					break;																// break for exit from switch case

				case 64 : 																// Checking case
					pattern064();														// calling function
					break;																// break for exit from switch case

				case 65 : 																// Checking case
					pattern065();														// calling function
					break;																// break for exit from switch case

				case 66 : 																// Checking case
					pattern066();														// calling function
					break;																// break for exit from switch case

				case 67 : 																// Checking case
					pattern067();														// calling function
					break;																// break for exit from switch case

				case 68 : 																// Checking case
					pattern068();														// calling function
					break;																// break for exit from switch case

				case 69 : 																// Checking case
					pattern069();														// calling function
					break;																// break for exit from switch case

				case 70 : 																// Checking case
					pattern070();														// calling function
					break;																// break for exit from switch case

				case 71 : 																// Checking case
					pattern071();														// calling function
					break;																// break for exit from switch case

				case 72 : 																// Checking case
					pattern072();														// calling function
					break;																// break for exit from switch case

				case 73 : 																// Checking case
					pattern073();														// calling function
					break;																// break for exit from switch case

				case 74 : 																// Checking case
					pattern074();														// calling function
					break;																// break for exit from switch case

				case 75 : 																// Checking case
					pattern075();														// calling function
					break;																// break for exit from switch case

				case 76 : 																// Checking case
					pattern076();														// calling function
					break;																// break for exit from switch case

				case 77 : 																// Checking case
					pattern077();														// calling function
					break;																// break for exit from switch case

				case 78 : 																// Checking case
					pattern078();														// calling function
					break;																// break for exit from switch case

				case 79 : 																// Checking case
					pattern079();														// calling function
					break;																// break for exit from switch case

				case 80 : 																// Checking case
					pattern080();														// calling function
					break;																// break for exit from switch case

				case 81 : 																// Checking case
					pattern081();														// calling function
					break;																// break for exit from switch case

				case 82 : 																// Checking case
					pattern082();														// calling function
					break;																// break for exit from switch case

				case 83 : 																// Checking case
					pattern083();														// calling function
					break;																// break for exit from switch case

				case 84 : 																// Checking case
					pattern084();														// calling function
					break;																// break for exit from switch case

				case 85 : 																// Checking case
					pattern085();														// calling function
					break;																// break for exit from switch case

				case 86 : 																// Checking case
					pattern086();														// calling function
					break;																// break for exit from switch case

				case 87 : 																// Checking case
					pattern087();														// calling function
					break;																// break for exit from switch case

				case 88 : 																// Checking case
					pattern088();														// calling function
					break;																// break for exit from switch case

				case 89 : 																// Checking case
					pattern089();														// calling function
					break;																// break for exit from switch case

				case 90 : 																// Checking case
					pattern090();														// calling function
					break;																// break for exit from switch case

				case 91 : 																// Checking case
					pattern091();														// calling function
					break;																// break for exit from switch case

				case 92 : 																// Checking case
					pattern092();														// calling function
					break;																// break for exit from switch case

				case 93 : 																// Checking case
					pattern093();														// calling function
					break;																// break for exit from switch case

				case 94 : 																// Checking case
					pattern094();														// calling function
					break;																// break for exit from switch case

				case 95 : 																// Checking case
					pattern095();														// calling function
					break;																// break for exit from switch case

				case 96 : 																// Checking case
					pattern096();														// calling function
					break;																// break for exit from switch case

				case 97 : 																// Checking case
					pattern097();														// calling function
					break;																// break for exit from switch case

				case 98 : 																// Checking case
					pattern098();														// calling function
					break;																// break for exit from switch case

				case 99 : 																// Checking case
					pattern099();														// calling function
					break;																// break for exit from switch case

				case 100 : 																// Checking case
					pattern100();														// calling function
					break;																// break for exit from switch case

				case 101 : 																// Checking case
					pattern101();														// calling function
					break;																// break for exit from switch case

				case 102 : 																// Checking case
					pattern102();														// calling function
					break;																// break for exit from switch case

				default :
					printf("Invalid Input!! Please enter a valid number.\n");
					break;
			}
		}
	}

	printf("----------------------------------------------------------------\n\n");
	printf("Program Execution Completed\n"); 		// Last line while executing 

	return(0); 										// End of program 
}	








// Function definitions 

/**
 * @brief : Function to print the following pattern -
 * 
 * 			* * * * *
 * 			* * * * *
 * 			* * * * *
 * 			* * * * *
 * 			* * * * *
 * 
 * @param : None
 * @return : None
 */
void pattern001()				// pattern001 is a function of type void
{
	// Code

	for(ole = 0; ole < 5; ole++)		// outer loop
	{
		//outer loop body 

		for(ile = 0; ile < 5; ile++)	//inner loop
		{
			//inner loop body

			printf("*\t");				// Printing star until loop breaks
		}

		printf("\n");					// for next line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 
 * 			A A A A A
 * 			B B B B B
 * 			C C C C C
 * 			D D D D D
 * 			E E E E E
 * 
 * @param : None
 * @return : None
 */

void pattern002()						// pattern002 is a function of type void
{
	// Code 

	ch = 'A';							// inilizing value to ch

	for(ole = 0; ole < 5; ole++)		// outer loop
	{
		// outer loop body

		 for(ile = 0; ile < 5; ile++)	// inner loop 
		 {
		 	// inner loop body 
		 	printf("%c\t", ch);			// Printing pattern
		 }

		 ch++;							// for increment
		 printf("\n");					// for new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 
 * 			E D C B A
 * 			E D C B A
 * 			E D C B A
 * 			E D C B A
 * 			E D C B A
 * 
 * @param : None
 * @return : None
 */

void pattern003()						// pattern003 is a function of type void
{
	// Code

	ch = 'E'; 							// initializing value to ch

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			printf("%c\t", ch);			// printing pattern
			ch--;						// for decrement
		}

		ch = 'E'; 						// Again inilizing ch to 'E'
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 
 * 			A B C D E
 * 			A B C D E
 * 			A B C D E
 * 			A B C D E
 * 			A B C D E
 * 
 * @param : None
 * @return : None
 */

void pattern004()						// pattern004 is a function of type void
{
	// Code

	ch = 'A'; 							// initializing value to ch

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			printf("%c\t", ch);			// printing pattern
			ch++;						// for increment
		}

		ch = 'A'; 						// Again inilizing ch to 'A'
		printf("\n");					// for new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 
 * 			E E E E E
 * 			D D D D D
 * 			C C C C C
 * 			B B B B B
 * 			A A A A A
 * 
 * @param : None
 * @return : None
 */

void pattern005()						// pattern005 is a function of type void
{
	// Code

	ch = 'E'; 							// initializing value to ch

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			printf("%c\t", ch);			// printing pattern
		}

		ch--;						    // for decrement
		printf("\n");					// for new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 
 * 			1 1 1 1 1
 * 			2 2 2 2 2
 * 			3 3 3 3 3 
 * 			4 4 4 4 4
 * 			5 5 5 5 5 
 * 
 * @param : None
 * @return : None
 */

void pattern006()						// pattern006 is a function of type void
{
	// Code

	inum = 1; 							// initializing value to inum

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			printf("%d\t", inum);		// printing pattern
		}

		inum++;						    // for increment
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 
 * 			5 4 3 2 1
 * 			5 4 3 2 1
 * 			5 4 3 2 1 
 * 			5 4 3 2 1
 * 			5 4 3 2 1 
 * 
 * @param : None
 * @return : None
 */

void pattern007()						// pattern007 is a function of type void
{
	// Code

	inum = 5; 							// initializing value to inum

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			printf("%d\t", inum);		// printing pattern
			inum--;						// for decrement
		}

		inum = 5;						// Again initializing 5 to inum
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 
 * 			1 2 3 4 5
 * 			1 2 3 4 5
 * 			1 2 3 4 5 
 * 			1 2 3 4 5
 * 			1 2 3 4 5 
 * 
 * @param : None
 * @return : None
 */

void pattern008()						// pattern008 is a function of type void
{
	// Code

	inum = 1; 							// initializing value to inum

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			printf("%d\t", inum);		// printing pattern
			inum++;						// for increment
		}

		inum = 1;						// Again initializing 1 to inum
		printf("\n");					// for new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 
 * 			5 5 5 5 5 
 * 			4 4 4 4 4
 * 			3 3 3 3 3 
 * 			2 2 2 2 2
 * 			1 1 1 1 1 
 * 
 * @param : None
 * @return : None
 */

void pattern009()						// pattern009 is a function of type void
{
	// Code

	inum = 5; 							// initializing value to inum

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			printf("%d\t", inum);		// printing pattern
		}

		inum--;							// for decrement
		printf("\n");					// for new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 
 * 			1 1 1 1 1
 * 			A B C D E
 * 			* * * * * 
 * 			A B C D E
 * 			1 1 1 1 1 
 * 
 * @param : None
 * @return : None
 */

void pattern010()						// pattern010 is a function of type void
{
	// Code

	ch = 'A'; 							// initializing value to ch

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			
			if(ole == 2)					// condition for printing 2nd line
			{
				printf("*\t");				// printing star
			}

			else if(ole == 0 || ole == 4)	// condition for printing 0th and 4th line
			{
				printf("1\t");				// Printing 1
			}

			else							// to print 1st and 3rd line 
			{
				printf("%c\t", ch);			// Printing Alphabet
				ch++;						// for increment
			}
		}

		ch = 'A';							// Again initializing A to ch
		printf("\n");						// for new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 			
 * 			*
 * 			* *
 * 			* * * 
 * 			* * * *
 * 			* * * * *
 * 			* * * * * *
 * 
 * @param : None
 * @return : None
 */

void pattern011()						// pattern011 is a function of type void
{
	// Code

	for(ole = 1; ole <= 6; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 1; ile <= 6; ile++)	// inner loop
		{
			// inner loop body
			if(ile <= ole)		        // condition for printing pattern
			{
				printf("*\t");			// printing star pattern
			}

			else						// if above condition became false
			{
				printf(" \t");			// printing space
			}
		}
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			1
 * 			1 2 
 * 			1 2 3 
 * 			1 2 3 4
 * 			1 2 3 4 5
 * 
 * @param : None
 * @return : None
 */

void pattern012()						// pattern012 is a function of type void
{
	// Code

	inum = 1; 							// initializing value to inum

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile <= ole)		        // condition for printing pattern
			{
				printf("%d\t", inum);	// printing pattern
				inum++;					// for increment
			}

			else						// if above condition became false
			{
				printf(" \t");			// printing space
			}
		}

		inum = 1;						// initializing 1 again to inum
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			1
 * 			2 2 
 * 			3 3 3 
 * 			4 4 4 4
 * 			5 5 5 5 5
 * 
 * @param : None
 * @return : None
 */

void pattern013()						// pattern013 is a function of type void
{
	// Code

	inum = 1; 							// initializing value to inum

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile <= ole)		        // condition for printing pattern
			{
				printf("%d\t", inum);	// printing pattern
			}

			else						// if above condition became false
			{
				printf(" \t");			// printing space
			}
		}

		inum++;							// for increment
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			A
 * 			B B 
 * 			C C C  
 * 			D D D D
 * 			E E E E E
 * 
 * @param : None
 * @return : None
 */

void pattern014()						// pattern014 is a function of type void
{
	// Code

	ch = 'A'; 							// initializing value to ch

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile <= ole)		        // condition for printing pattern
			{
				printf("%c\t", ch);	    // printing pattern
			}

			else						// if above condition became false
			{
				printf(" \t");			// printing space
			}
		}

		ch++;							// for increment
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			A
 * 			A B 
 * 			A B C 
 * 			A B C D 
 * 			A B C D E 
 * 
 * @param : None
 * @return : None
 */

void pattern015()						// pattern015 is a function of type void
{
	// Code

	ch = 'A'; 							// initializing value to ch

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile <= ole)		        // condition for printing pattern
			{
				printf("%c\t", ch);	    // printing pattern
				ch++;					// for increment
			}

			else						// if above condition became false
			{
				printf(" \t");			// printing space
			}
		}

		ch = 'A';						// initializing 'A' again to ch
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			* * * * * *
 * 			* * * * *
 * 		 	* * * *
 * 		 	* * *
 * 			* *
 * 			*
 * 
 * @param : None
 * @return : None
 */

void pattern016()						// pattern016 is a function of type void
{
	// Code

	for(ole = 0; ole < 6; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 6; ile++)	// inner loop
		{
			// inner loop body
			if(ile >= ole && ole < 6)	// condition for printing pattern
			{
				printf("*\t");			// printing star pattern
			}
		}
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			5 5 5 5 5
 * 			4 4 4 4
 * 			3 3 3
 * 			2 2
 * 			1
 * 
 * @param : None
 * @return : None
 */

void pattern017()						// pattern017 is a function of type void
{
	// Code
	inum = 5; 							// initializing value to inum

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile >= ole && ole < 5)	// condition for printing pattern
			{
				printf("%d\t", inum);	// printing pattern
			}
		}

		inum--;							// for decrement
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			A B C D E
 * 			A B C D
 * 			A B C
 * 			A B
 * 			A
 * 
 * @param : None
 * @return : None
 */

void pattern018()						// pattern018 is a function of type void
{
	// Code
	ch = 'A'; 							// initializing value to ch

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile >= ole && ole < 5)	// condition for printing pattern
			{
				printf("%c\t", ch);	    // printing pattern
				ch++;					// for increment
			}
		}

		ch = 'A';						// Again initializing value 'A' to ch
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			E D C B A
 * 			E D C B
 * 			E D C
 * 			E D 
 *  		E
 * 
 * @param : None
 * @return : None
 */

void pattern019()						// pattern019 is a function of type void
{
	// Code
	ch = 'E'; 							// initializing value to ch

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile >= ole && ole < 5)	// condition for printing pattern
			{
				printf("%c\t", ch);	    // printing pattern
				ch--;					// for decrement
			}
		}

		ch = 'E';						// Again initializing value 'E' to ch
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			A A A A A
 * 			B B B B
 * 			C C C 
 * 			D D 
 * 			E
 * 
 * @param : None
 * @return : None
 */

void pattern020()						// pattern020 is a function of type void
{
	// Code
	ch = 'A'; 							// initializing value to ch

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile >= ole && ole < 5)	// condition for printing pattern
			{
				printf("%c\t", ch);	    // printing pattern
			}
		}

		ch++;							// for increment
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			1 2 3 4 5 
 * 			1 2 3 4
 * 			1 2 3
 * 			1 2
 * 			1
 * 
 * @param : None
 * @return : None
 */

void pattern021()						// pattern021 is a function of type void
{
	// Code
	inum = 1; 							// initializing value to inum

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile >= ole && ole < 5)	// condition for printing pattern
			{
				printf("%d\t", inum);	// printing pattern
				inum++;					// for increment
			}
		}

		inum = 1;						// Again initializing value 1 to inum
		printf("\n");					// for new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 			
 * 			E E E E E
 * 			D D D D
 * 			C C C
 * 			B B 
 * 			A
 * 
 * @param : None
 * @return : None
 */

void pattern022()						// pattern02 is a function of type void
{
	// Code
	ch = 'E'; 							// initializing value to ch

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile >= ole && ole < 5)	// condition for printing pattern
			{
				printf("%c\t", ch);	    // printing pattern
			}
		}

		ch--;							// for decrement
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			5 4 3 2 1
 * 			5 4 3 2
 * 			5 4 3
 * 			5 4 
 * 			5
 * 
 * @param : None
 * @return : None
 */

void pattern023()						// pattern023 is a function of type void
{
	// Code
	inum = 5; 							// initializing value to inum

	for(ole = 0; ole < 5; ole++)		// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)	// inner loop
		{
			// inner loop body
			if(ile >= ole && ole < 5)	// condition for printing pattern
			{
				printf("%d\t", inum);	// printing pattern
				inum--;					// for decrement
			}
		}

		inum = 5;						// Again initializing value 5 to inum
		printf("\n");					// for new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			\ # # # # 
 * 			$ \ # # 
 * 			$ $ \
 * 			$ $
 * 			$
 * 
 * @param : None
 * @return : None
 */

void pattern024()								// pattern024 is a function of type void
{
	// Code
	inum = 5;									// initializing value to inum

	for(ole = 0; ole < inum; ole++)				// Outer loop 
	{
		// Outer loop body

		for(ile = 0; ile < inum - ole; ile++)	// inner loop
		{
			// inner loop body
			if(ole == ile)						// condition for printing pattern
			{
				printf("\\\t");					// printing pattern
			}

			else if(ole < ile)					// condition for printing pattern
			{
				printf("#\t");					// printing pattern
			}

			else 								// condition for printing pattern
			{
				printf("$\t");					// printing pattern
			}
		}
		printf("\n");							// for new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 			
 * 			| 
 * 			| |
 * 			| | /
 * 			| / _ _
 * 			/ _ _ _ _
 * 
 * @param : None
 * @return : None
 */
void pattern025()							// pattern025 is a function of type void
{
	// Code
	inum = 1;

	for(ole = 1; ole <= 5; ole++)			// Outer loop
	{
		// Outer loop body
		for(ile = 1; ile <= ole; ile++)		// Inner loop
		{
			// inner loop body
			if(ile == 1)
			{
				if(ole == 5)
					printf("/\t");

				else
					printf("|\t");
			}

			else if((ole == 3 && ile == 3) || (ole == 4 && ile == 2))
			{
				printf("/\t");
			}

			else if((ole == 4 && ile > 2) || (ole == 5 && ile > 1))
				printf("_\t");
			else
				printf("|\t");
		} 
		printf("\n");
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			3
 *			2 3
 * 			1 2 3
 * 			0 1 2 3 
 * 			1 2 3
 * 			2 3
 * 			3
 * 
 * @param : None
 * @return : None
 */
void pattern026()									// pattern026 is a function of type void
{
	// Code
	inum = 4; 										// initializing value to inum

	for(ole = 0; ole < 2 * inum - 1; ole++)			// outer loop
	{
		//outer loop body

		//inner loop
		for(ile = 0; ile < inum; ile++)					// inner loop body
		{
			//inner loop body
			if (ole < inum && ile >= inum - 1 - ole)	// condition to print first four rows
			{
				printf("%d\t", ile);						// printing pattern
			}

			else if (ole >= inum && ile >= ole - inum + 1)		// condition to print next three rows
			{
				printf("%d\t", ile);						// printing pattern
			}
		}
		printf("\n");									// for next line

	}
}

/**
 * @brief : Function to print the following pattern -
 * 			
 * 			*	
 * 			*	*
 * 			*	*	*
 * 			*	*	*	*
 * 			*	*	*	*	*
 * 			*	*	*	*
 * 			*	*	*
 * 			*	*
 * 			*
 * @param : None
 * @return : None
 */
void pattern027()										// pattern027 is a function of type void					
{
	// Code

	for(ole = 0; ole < 9; ole++)						// Outer loop
	{
		// Outer loop body

		for(ile = 0; ile < 5; ile++)
		{
			// inner loop body

			if(ole > 4 && ile < (9 - ole))				// condition to print remaining lines
			{
				printf("*\t");							// printing pattern
			}

			else if(ile <= ole && ole <= 4)				// condition to print first four lines
			{
				printf("*\t");							// printing pattern
			}
		}

		printf("\n");									// for new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 			
 * 			3
 * 			3	2
 * 			3	2	1
 * 			3	2	1 	0
 * 			3	2	1	
 * 			3	2	
 * 			3	
 * 
 * @param : None
 * @return : None
 */
void pattern028()										// pattern028 is a function of type void
{
	// Code

	inum = 3;											// initializing value to inum

	for(ole = 0; ole < 7; ole++)						// outer loop
	{
		// outer loop body

		for(ile = 0; ile < 4; ile++)					// inner loop
		{
			// inner loop body
			if(ole > 3 && ile < (7 - ole))				// condition to print last three lines
			{
				printf("%d\t", inum); 					// printing pattern
				inum--;									// for decrement
			}

			else if(ile <= ole && ole <= 3)				// condition to print first four lines
			{
				printf("%d\t", inum);					// printng pattern
				inum--;									// decrement
			}

		}

		inum = 3;										// re-initializing value to inum
		printf("\n"); 									// new line

	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			1	
 * 			2	1
 * 			1 	2 	3
 * 			4 	3 	2 	1
 * 			1 	2 	3 	4 	5
 * 			4 	3 	2 	1
 * 			1 	2 	3 	
 * 			2 	1
 * 			1
 * 
 * @param : None
 * @return : None
 */
void pattern029()											// pattern029 is a function of type void
{
	// Code


    int rows = 9;											// for no. of rows
    int no_of_elements = 0;									// for no. of elements
    int direction = 0;										// for direction of numbers
    int starting_value = 0;									// starting value in each row

    for (ole = 1; ole <= rows; ole++) 						// outer loop
    {
    	// Code 

    	if(ole <= 5)										// condition to calculate no. of elements
    	{
    		no_of_elements = ole;							// initializing no. of elements
    	}

    	else       											// else block
    	{
    		no_of_elements = 10 - ole;						// initializing no. of elements
    	}
       
        if(ole == 2 || ole == 4 || ole == 6 || ole == 8)	// condition to print reverse numbers
        {
        	direction = -1;									// initializing direction as -1 (reverse)
        }

        else 												// to print forward numbers
        {
        	direction = 1;									// initializing direction as 1 (forward) 
        }

        if(direction == 1)									// Condition to decide starting value for forward numbers(direction)
        {
        	starting_value = 1;								// initializing starting_value as 1 
        }

        else 												// to decide starting value for reverse numbers(direction) 
        {
        	starting_value = no_of_elements;				// initializing value to starting_value
        }

        
        for (ile = 0; ile < no_of_elements; ile++)			// inner loop
        {
        	//inner loop body

            printf("%d\t", starting_value + direction * ile); // printing pattern
        }
        
        printf("\n");										// for next line
    }
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			D
 * 			C 	D
 * 			B 	C 	D
 * 			A 	B 	C 	D
 * 			B 	C 	D
 * 			C 	D
 * 	 	 	D	
 * 
 * @param : None
 * @return : None
 */
void pattern030()											// pattern030 is a function of type void 
{
	// Code
	int rows = 7;											// no. of rows
	int mid_point = rows / 2;								// middle section
	int no_of_characters = 0;								// no. of characters in rows

	for(ole = 0; ole < rows; ole++)							// outer loop
	{
		// Outer loop body

		if(ole <= mid_point)								// condition to calculate no. of characters in rows
		{
			no_of_characters = ole + 1;						// initializing value to no_of_characters
		}

		else 												// else block
		{
			no_of_characters = rows - ole;					// initializing value to no_of_characters
		}

		for(ile = 0; ile < no_of_characters; ile++)			// inner loop
		{
			// inner loop body
			printf("%c\t", 'D' - no_of_characters + 1 + ile); // printing pattern
		}

		printf("\n");										// new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 			
 * 						D
 * 					C 	D	
 * 				B 	C 	D
 * 			A 	B 	C 	D
 * 				B 	C 	D 
 * 	 	 	 	 	C 	D
 *  	 	 	 	 	D
 * 
 * @param : None
 * @return : None
 */
void pattern031()						// pattern031 is a function of type void
{
	// Code
	ch = 'A';							// initializing value to ch

	for(ole = 0; ole < 8; ole++)		// outer loop
	{
		// outer loop body
		for(ile = 0; ile < 4; ile++)	// inner loop
		{
			// inner loop body

			if(ile > (ole - 4) && ole > 3)	// condition 1
			{
				printf("%c\t", ch + ile);	// printing pattern
			}

			else if(ile >= (3 - ole) && ole <= 3)	// condition 2
			{
				printf("%c\t", ch + ile);			// printing pattern
			}

			else 									// condition 3
			{
				printf(" \t");						// printing space
			}
		}

		printf("\n");								// new line
	}		

}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 						3
 * 					3 	2	
 * 				3 	3 	1
 * 			3 	2 	1 	0
 * 				3 	2 	1 
 * 	 	 	 	 	3 	2
 *  	 	 	 	 	3
 * 
 * @param : None
 * @return : None
 */
void pattern032()								// pattern032 is a function of type void 
{
	// Code

	inum = 3;									// initializing value to inum

	for(ole = 0; ole < 8; ole++)				// outer loop
	{
		// outer loop body
		for(ile = 0; ile < 4; ile++)			// inner loop 
		{
			// inner loop body

			if(ile > (ole - 4) && ole > 3)						// condition 1
			{
				if(ile == (ole - 5))							// inner condtion
				{
					printf("%d\t", inum + ile);					// printing pattern	
				}

				else 											// false block 
				{
					printf("%d\t", inum - ile + (ole - 3));		// printing pattern
				}
			}

			else if(ile >= (3 - ole) && ole <= 3)				// condition 2
				printf("%d\t", inum - ile + (3 - ole));			// pattern printing

			else 												// printing space
				printf(" \t");
		}

		printf("\n");											// new line
	}
}


/**
 * @brief : Function to print the following pattern -
 * 			
 * 		
 *   				*
 *  			  * *
 * 			    * * *
 * 			  * * *	*
 * 			* * * * *	
 * 			  * * * *
 * 				* * *
 * 				  * *
 * 					*	
 * 
 * @param : None
 * @return : None
 */
void pattern033()										// pattern033 is a function of type void
{
	// Code

	int maxStars = 5;									// max stars in a row
	int rows = 2 * maxStars - 1;						// no. of rows
	int stars = 0;										// stars in a row
	int space = 0;										// space in a row

	for(ole = 1; ole <= rows; ole++)					// outer loop
	{
		// outer loop body
		if(ole <= maxStars)								// condition for first five lines
		{
			stars = ole;								// initializing the value of ole to stars
		}

		else 											// this will consider for next four lines
		{
			stars = (2 * maxStars - ole);				// initializing value to stars
		}

		space = maxStars - stars;						// calculating space

		for(ile = 1; ile <= maxStars; ile++)			// inner loop
		{
			// inner loop body

			if(ile <= space)							// condition for print space
			{
				printf(" \t");							// printing space
			}

			else										// To print pattern
			{
				printf("*\t");							// printing stars
			}
		}

		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 						D
 * 					D 	C	
 * 				D 	C 	B
 * 			D 	C 	B 	A
 * 				D 	C 	B 
 * 	 	 	 	 	D 	C
 *  	 	 	 	 	D
 * 
 * @param : None
 * @return : None
 */
void pattern034()								// pattern034 is a function of type void 
{
	// Code

	ch = 'D';									// initializing value to ch

	for(ole = 0; ole < 8; ole++)				// outer loop
	{
		// outer loop body
		for(ile = 0; ile < 4; ile++)			// inner loop 
		{
			// inner loop body

			if(ile > (ole - 4) && ole > 3)						// condition 1
			{
				if(ile == (ole - 5))							// inner condtion
				{
					printf("%c\t", ch + ile);					// printing pattern	
				}

				else 											// false block 
				{
					printf("%c\t", ch - ile + (ole - 3));		// printing pattern
				}
			}

			else if(ile >= (3 - ole) && ole <= 3)				// condition 2
				printf("%c\t", ch - ile + (3 - ole));			// pattern printing

			else 												// printing space
				printf(" \t");
		}

		printf("\n");											// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 * 			
 * 						3
 * 					2 	3	
 * 				1 	2 	3
 * 			0 	1	2   3
 * 				1 	2 	3 
 * 	 	 	 	 	2 	3
 *  	 	 	 	 	3
 * 
 * @param : None
 * @return : None
 */
void pattern035()						// pattern035 is a function of type void
{
	// Code
	inum = 0;							// initializing value to inum

	for(ole = 0; ole < 8; ole++)		// outer loop
	{
		// outer loop body
		for(ile = 0; ile < 4; ile++)	// inner loop
		{
			// inner loop body

			if(ile > (ole - 4) && ole > 3)	// condition 1
			{
				printf("%d\t", inum + ile);	// printing pattern
			}

			else if(ile >= (3 - ole) && ole <= 3)	// condition 2
			{
				printf("%d\t", inum + ile);			// printing pattern
			}

			else 									// condition 3
			{
				printf(" \t");						// printing space
			}
		}

		printf("\n");								// new line
	}		

}




/**
 * @brief : Function to print the following pattern -
 * 			
 * 			D
 * 			D	C
 * 			D	C	B
 * 			D	C	B 	A
 * 			D	C	B	
 * 			D	C	
 * 			D	
 * 
 * @param : None
 * @return : None
 */
void pattern036()										// pattern036 is a function of type void
{
	// Code

	ch = 'D';											// initializing value to ch

	for(ole = 0; ole < 7; ole++)						// outer loop
	{
		// outer loop body

		for(ile = 0; ile < 4; ile++)					// inner loop
		{
			// inner loop body
			if(ole > 3 && ile < (7 - ole))				// condition to print last three lines
			{
				printf("%c\t", ch); 					// printing pattern
				ch--;									// for decrement
			}

			else if(ile <= ole && ole <= 3)				// condition to print first four lines
			{
				printf("%c\t", ch);					// printng pattern
				ch--;									// decrement
			}

		}

		ch = 'D';										// re-initializing value to ch
		printf("\n"); 									// new line

	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 		
 *   		1 	1 	1 	1 	1 	
 * 			2 	2 	2 	2 	
 * 		 	3 	3 	3 	
 * 			4 	4 	
 *  	 	5	
 * 
 * @param : None
 * @return : None
 */
void pattern037()										// pattern037 is a function of type void
{
	// Code

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body

		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// inner loop body

			if(ile <= (6 - ole))						// Condition to print pattern
			{
				printf("%d\t", ole);						// printing pattern
			}

			else 										// else block for space
			{
				printf(" \t");							// printing space
			}
		}

		printf("\n");									// for new line
	}
}




/**
 * @brief : Function to print the following pattern -
 * 			
 * 		
 *   						1
 * 						2 	2
 * 					3 	3 	3
 * 				4 	4 	4 	4 
 * 			5 	5 	5 	5 	5	
 * 
 * @param : None
 * @return : None
 */
void pattern038() 										// pattern038 is a function of type void
{
	// Code

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// inner loop body					
			if(ile >= (6 - ole))						// condition for print pattern
			printf("%d\t", ole);							// printing pattern

			else 										// for print space
				printf(" \t");							// printing space
		}

		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 					A
 *				A	B
 *			A	B	C
 *		A	B	C	D
 *	A	B	C	D	E
 *   							
 * @param : None
 * @return : None
 */
void pattern039()										// pattern039 is a function of type void
{
	// Code
	ch = 'A';											// initializing value to ch

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= (6 - ole))						// condition for printing patterns
			{
				printf("%c\t", ch);
				ch++;									// for increment
			}

			else 										// for printing space
			{
				printf(" \t");							// printing space
			}
		}

		ch = 'A';										// re-initializing value 'A' to ch
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 * 			
 * 			1	2	3	4	5
 *	 			1	2	3	4
 *	 	 			1	2	3
 *						1	2
 *							1 							
 * @param : None
 * @return : None
 */
void pattern040()										// pattern040 is a function of type void
{
	// Code
	inum = 1;											// initializing value to inum

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= ole)							    // condition to print pattern
			{
				printf("%d\t", inum);					// printing pattern
				inum++;									// for increment
			}

			else 										// to print space
			{
				printf(" \t");							// print space
			}
		}

		inum = 1; 										// re-initializing value to inum
		printf("\n");									// new line
	}
} 



/**
 * @brief : Function to print the following pattern -
 * 			
 * 					A
 *				B	B
 *			C	C	C
 *		D	D	D	D
 *	E	E	E 	E	E
 *   							
 * @param : None
 * @return : None
 */
void pattern041()										// pattern041 is a function of type void
{
	// Code
	ch = 'A';											// initializing value to ch

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= (6 - ole))						// condition for printing patterns
			{
				printf("%c\t", ch);
			}

			else 										// for printing space
			{
				printf(" \t");							// printing space
			}
		}

		ch++;											// for increment
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 * 			
 * 			1 	2 	4 	8
 * 	  		7 	5 	1 	2
 * 	 	 	4 	8 	7 	5
 * 	 	 	1 	2 	4 	8
 *   							
 * @param : None
 * @return : None
 */
/*void pattern42()										// pattern042 is a function of type void
{

	// Code 

	printf("Pattern not available currently, Please Enter another number");

}*/




/**
 * @brief : Function to print the following pattern -
 * 			
 * 			A	B	C	D	E
 *	 			A	B	C	D
 *	 	 			A 	B	C
 *						A	B
 *							A 							
 * @param : None
 * @return : None
 */
void pattern043()										// pattern043 is a function of type void
{
	// Code
	ch = 'A';												// initializing value to ch

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= ole)							    // condition to print pattern
			{
				printf("%c\t", ch);						// printing pattern
				ch++;									// for increment
			}

			else 										// to print space
			{
				printf(" \t");							// print space
			}
		}

		ch = 'A'; 										// re-initializing value to ch
		printf("\n");									// new line
	}
} 


/**
 * @brief : Function to print the following pattern -
 * 			
 * 							*
 * 						*	*
 * 					*	*	*
 * 				*	*	*	*
 * 			*	*	*	*	*
 * 							
 * @param : None
 * @return : None
 */
void pattern044()										// pattern044 is a function of type void
{
	// Code

	for(ole = 1; ole <= 5; ole++)						// outer loop
	{
		// Outer loop body

		for(ile = 1; ile <= 5; ile++)					// inner loop
		{
			// Inner loop body
			if(ile <= (5 - ole))						// condition for printing space
			{
				printf(" \t");							// printing space
			}

			else 										// for print pattern
			{
				printf("*\t");							// printing star pattern
			}
		}

		printf("\n");									// print new line
	}
}



/**
 * @brief : Function to print the following pattern -
 * 			
 * 			5	5	5	5	5
 *	 			4	4	4	4
 *	 	 			3	3	3
 *						2	2
 *							1 							
 * @param : None
 * @return : None
 */
void pattern045()										// pattern045 is a function of type void
{
	// Code
	inum = 5;											// initializing value to inum

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= ole)							    // condition to print pattern
			{
				printf("%d\t", inum);					// printing pattern
			}

			else 										// to print space
			{
				printf(" \t");							// print space
			}
		}

		inum--;											// for decrement
		printf("\n");									// new line
	}
} 




/**
 * @brief : Function to print the following pattern -
 * 			
 * 			*	*	*	*	*
 * 				*	*	*	*
 * 					*	*	*
 * 						*	*
 * 							*
 * 							
 * @param : None
 * @return : None
 */
void pattern046()										// pattern046 is a function of type void
{
	// Code

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body

		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= ole)								// condition for printing pattern
			{
				printf("*\t");							// printing pattern
			}

			else 										// for print space
			{
				printf(" \t");							// printing space
			}
		}

		printf("\n");									// print new line
	}
}




/**
 * @brief : Function to print the following pattern -
 * 			
 * 		
 *   						1
 * 						1 	2
 * 					1 	2 	3
 * 				1 	2 	3 	4 
 * 			1 	2 	3 	4 	5	
 * 
 * @param : None
 * @return : None
 */
void pattern047() 										// pattern047 is a function of type void
{
	// Code

	inum = 1;											// initializing value to inum

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// inner loop body					
			if(ile >= (6 - ole))						// condition for print pattern
			{
				printf("%d\t", inum);					// printing pattern
				inum++;									// for increment
			}
			else 										// for print space
				printf(" \t");							// printing space
		}

		inum = 1;										// re-initializing value to inum
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 * 			
 * 			E	E	E	E	E
 *	 			D	D	D	D
 *	 	 			C	C	C
 *						B	B
 *							A 							
 * @param : None
 * @return : None
 */
void pattern048()										// pattern048 is a function of type void
{
	// Code
	ch = 'E';											// initializing value to ch

	for(ole = 1; ole < 6; ole++)						// outer loop
	{
		// Outer loop body
		for(ile = 1; ile < 6; ile++)					// inner loop
		{
			// Inner loop body
			if(ile >= ole)							    // condition to print pattern
			{
				printf("%c\t", ch);						// printing pattern
			}

			else 										// to print space
			{
				printf(" \t");							// print space
			}
		}

		ch--;											// for decrement
		printf("\n");									// new line
	}
} 



/**
 * @brief : Function to print the following pattern -
 *  			
 * 							1
 * 						3 	2 	1
 * 					5 	4 	3 	2 	1
 * 				7   6 	5 	4 	3 	2 	1
 *  		9 	8 	7 	6 	5 	4 	3 	2 	1 	
 * 						
 * @param : None
 * @return : None
 */
void pattern049()										// pattern049 is a function of type void
{
	// Code

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		inum = 2 * ole + 1;								// finding largest number in row
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%d\t", inum);					// printing pattern
				inum--;									// for decrement
				
			}
		}
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 							*
 * 						*	*	*
 * 					*	*	*	*	*
 * 				*	*	*	*	*	*	*
 *  		*	*	*	*	*	*	*	*	* 	
 * 						
 * @param : None
 * @return : None
 */
void pattern050()										// pattern050 is a function of type void
{
	// Code

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		// outer loop body

		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			// inner loop body
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
				printf(" \t");							// printing space
			else 										// print pattern
				printf("*\t");							// printing stars
		}
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 							A
 * 						B	A	B
 * 					C	B	A	B	C
 * 				D	C	B	A	B	C	D
 *  		E	D	C	B	A	B	C	D	E 	
 * 						
 * @param : None
 * @return : None
 */
void pattern051()													// pattern051 is a function of type void
{
	// Code

	for(ole = 0; ole < 5; ole++)									// outer loop
	{
		ch = 'E';								
		for(ile = 0; ile < 9; ile++)
		{
			if(ile >= 4 - ole && ile <= 4)							// condition for print space
			{
				printf("%c\t", ch - ile);							// print space
			}

			else if(ile <= 4 + ole && ile > 4)						// else if block for print pattern
			{
				printf("%c\t", ch - (8 - ile));					// printing pattern
				
			}

			else
			{
				printf(" \t");									// printing space
			}
		}
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  			
 * 							A
 * 						A 	B 	A
 * 					A 	B 	C 	B 	A
 * 				A 	B 	C 	D 	C 	B 	A
 *  		A 	B 	C 	D 	E 	D 	C 	B 	A 	
 * 						
 * @param : None
 * @return : None
 */
void pattern052()										// pattern052 is a function of type void
{
	// code
	
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		// outer loop body
		ch = 'A';										// initializing value to ch
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			// inner loop body

			if(ile >= 4 - ole && ile <= 4)				// condition 1
				printf("%c\t", ch + ile - (4 - ole));	// printing pattern

			else if(ile <= 4 + ole && ile > 4)			// condition 2
				printf("%c\t", ch - ile + (4 + ole));	// printing pattern

			else 										// false block
				printf(" \t");							// printing space
		
		}
		
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  			
 * 							1
 * 						1 	2 	1
 * 					1 	2 	3 	2 	1
 * 				1 	2 	3 	4 	3 	2 	1
 *  		1 	2 	3 	4 	5 	4 	3 	2 	1 	
 * 						
 * @param : None
 * @return : None
 */
void pattern053()										// pattern053 is a function of type void
{
	// Code
	
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		// outer loop body
		inum = 1;										// initializing value to inum
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			// inner loop body

			if(ile >= 4 - ole && ile <= 4)				// condition 1
				printf("%d\t", inum + ile - (4 - ole));	// printing pattern

			else if(ile <= 4 + ole && ile > 4)			// condition 2
				printf("%d\t", inum - ile + (4 + ole));	// printing pattern

			else 										// false block
				printf(" \t");							// printing space
		
		}
		
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 							A
 * 						C 	B 	A
 * 					E 	D 	C 	B 	A
 * 				G   F 	E 	D 	C 	B 	A
 *  		I 	H 	G 	F 	E 	D 	C 	B 	A 	
 * 						
 * @param : None
 * @return : None
 */
void pattern054()										// pattern054 is a function of type void
{
	// Code

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		ch = '@' + (2 * ole + 1);						// finding highest ch number in row
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%c\t", ch);						// printing pattern
				ch--;									// for decrement
				
			}
		}
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  			
 * 							A
 * 						B 	B 	B
 * 					C 	C 	C 	C 	C
 * 				D   D 	D 	D 	D 	D 	D
 *  		E 	E 	E	E	E 	E 	E 	E 	E 	
 * 						
 * @param : None
 * @return : None
 */
void pattern055()										// pattern055 is a function of type void
{
	// Code
	ch = 'A';											// initializing value to ch

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%c\t", ch);						// printing pattern
			}
		}

		ch++;											// for increment
		printf("\n");									// new line
	}
}





/**
 * @brief : Function to print the following pattern -
 *  			
 * 							1
 * 						3 	3 	3 	
 * 					5 	5 	5 	5 	5
 * 				7 	7 	7 	7 	7 	7 	7
 *  		9 	9 	9 	9 	9 	9 	9 	9 	9  	
 * 						
 * @param : None
 * @return : None
 */
void pattern056()										// pattern056 is a function of type void
{
	// Code
	inum = 1;											// initializing value to ch

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%d\t", inum);					// printing pattern
			}
		}

		inum = inum + 2;								// for increment by 2										// for increment
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 							1
 * 						1 	2 	3 	
 * 					1 	2 	3 	4 	5 	
 * 				1 	2 	3 	4 	5 	6 	7 	
 *  		1 	2 	3 	4  	5 	6 	7 	8 	9  	
 * 						
 * @param : None
 * @return : None
 */
void pattern057()										// pattern057 is a function of type void
{
	// Code


	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		inum = 1;									// initializing value to inum
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%d\t", inum);					// printing pattern
				inum++;									// increment by 1
			}
		}

		inum = 1;								        // re-initializing the value to inum									// for increment
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			5 	5 	5 	5 	5 	5 	5 	5 	5
 * 				4 	4 	4 	4 	4 	4 	4
 * 					3 	3 	3 	3 	3
 * 						2 	2  	2
 * 							1  	
 * 						
 * @param : None
 * @return : None
 */
void pattern058()										// pattern058 is a function of type void
{
	// Code
	inum = 5;											// initializing value to ch

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < ole || ile >= (9 - ole))			// conditions for space
			{
			
				printf(" \t");							// printing space
			}

			else 										// for pattern
			{
				printf("%d\t", inum);					// printing pattern
			}

		}

		inum--;											// for decrement by 1
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			9 	9  	9 	9 	9 	9 	9 	9 	9
 * 				7 	7 	7 	7 	7 	7 	7
 * 					5 	5 	5 	5 	5 	
 * 						3 	3 	3 
 * 							1  	
 * 						
 * @param : None
 * @return : None
 */
void pattern059()										// pattern059 is a function of type void
{
	// Code
	inum = 9;											// initializing value to inum

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < ole || ile >= (9 - ole))			// conditions for space
			{
			
				printf(" \t");							// printing space
			}

			else 										// for pattern
			{
				printf("%d\t", inum);					// printing pattern
			}

		}

		inum = inum - 2;								// for decrement by 2
		printf("\n");									// new line
	}
}


/**
 * @brief : Function to print the following pattern -
 *  			
 * 							0
 * 						1 	0 	1
 * 					2 	1 	0 	1 	2
 * 				3 	2 	1 	0   1 	2 	3
 *  		4 	3 	2 	1 	0 	1 	2 	3 	4 	
 * 						
 * @param : None
 * @return : None
 */
void pattern060()									// pattern060 is a function of type void
{
	// Code

	for(ole = 0; ole < 5; ole++)
	{
		// outer loop body
		inum = 4;

		for(ile = 0; ile < 9; ile++)
		{
			// inner loop body

			if(ile >= 4 - ole && ile <= 4)		// condition 1
				printf("%d\t", inum - ile);		// printing pattern

			else if(ile <= 4 + ole && ile > 4)	// condition 2
				printf("%d\t", inum - (8 - ile)); //printing pattern

			else 								// else block
			printf(" \t");						// printing space
		}

		printf("\n");							// new line
	}

}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 							A
 * 						C 	C 	C
 * 					E 	E 	E 	E 	E
 * 				G 	G 	G 	G 	G 	G  	G
 *  		I 	I 	I 	I 	I 	I 	I 	I 	I 	
 * 						
 * @param : None
 * @return : None
 */
void pattern061()										// pattern061 is a function of type void
{
	// Code
	ch = 'A';											// initializing value to ch

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%c\t", ch);						// printing pattern
			}
		}

		ch = ch + 2;									// for increment by 2
 		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			A 	B 	C 	D 	E 	F 	G 	H 	I
 * 				A 	B 	C 	D 	E 	F 	G
 * 					A 	B 	C 	D 	E 	
 * 						A 	B 	C 	
 * 							A
 * 						
 * @param : None
 * @return : None
 */
void pattern062()										// pattern062 is a function of type void
{
	// Code
	

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		ch = 'A';											// initializing value to ch

		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < ole || ile >= (9 - ole))			// conditions for space
			{
			
				printf(" \t");							// printing space
			}

			else 										// for pattern
			{
				printf("%c\t", ch);					// printing pattern
				ch++;
			}

		}
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			1 	2 	3 	4 	5 	6 	7 	8 	9
 * 				1 	2 	3 	4 	5 	6 	7 	
 * 					1 	2 	3  	4 	5
 * 						1 	2 	3 	
 * 							1
 * 						
 * @param : None
 * @return : None
 */
void pattern063()										// pattern063 is a function of type void
{
	// Code
	

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		inum = 1;											// initializing value to inum

		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < ole || ile >= (9 - ole))			// conditions for space
			{
			
				printf(" \t");							// printing space
			}

			else 										// for pattern
			{
				printf("%d\t", inum);					// printing pattern
				inum++;									// for increment
			}

		}
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			E 	E 	E 	E 	E  	E 	E 	E 	E
 * 				D 	D   D 	D 	D 	D 	D
 * 					C 	C 	C 	C 	C
 * 						B 	B 	B 	
 * 							A
 * 						
 * @param : None
 * @return : None
 */
void pattern064()										// pattern064 is a function of type void
{
	// Code
	
	ch = 'E';										// initializing value to ch

	for(ole = 0; ole < 5; ole++)						// outer loop
	{

		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < ole || ile >= (9 - ole))			// conditions for space
			{
			
				printf(" \t");							// printing space
			}

			else 										// for pattern
			{
				printf("%c\t", ch);					// printing pattern
			}

		}

		ch--;											// decrement
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			* 	* 	*	*	*	*	*	*	*
 * 				*	*	*	*	*	*	*
 * 					*	*	*	*	*
 * 						*	*	*	
 * 							*
 * 						
 * @param : None
 * @return : None
 */
void pattern065()										// pattern065 is a function of type void
{
	// Code
	

	for(ole = 0; ole < 5; ole++)						// outer loop
	{

		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < ole || ile >= (9 - ole))			// conditions for space
			{
			
				printf(" \t");							// printing space
			}

			else 										// for star pattern
			{
				printf("*\t", ch);					// printing star pattern
			}

		}
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 							1
 * 						2 	2 	2
 * 					3 	3 	3 	3 	3 
 * 				4 	4 	4 	4 	4 	4  	4
 *  		5 	5 	5 	5 	5 	5 	5 	5 	5 	
 * 						
 * @param : None
 * @return : None
 */
void pattern066()										// pattern066 is a function of type void
{
	// Code
	inum = 1;											// initializing value to inum

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%d\t", inum);						// printing pattern
			}
		}

		inum++;											// for increment
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  			
 * 							A
 * 						A 	B 	C
 * 					A 	B 	C 	D 	E
 * 				A   B 	C 	D 	E 	F 	G
 *  		A 	B 	C 	D 	E 	F 	G 	H 	I 	
 * 						
 * @param : None
 * @return : None
 */
void pattern067()										// pattern067 is a function of type void
{
	// Code

	ch = 'A';											// Initializing value to ch

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)
		{
			if(ile < (4 - ole) || ile > (4 + ole))		// condition for print space
			{
				printf(" \t");							// print space
			}

			else 										// else block for print pattern
			{
				printf("%c\t", ch);						// printing pattern
				ch++;									// for decrement
				
			}
		}

		ch = 'A'; 										// re-initializing value to ch 
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			I 	I 	I 	I 	I 	I 	I 	I 	I
 * 				G 	G 	G 	G 	G 	G 	G
 * 					E 	E 	E 	E 	E 
 * 						C 	C 	C 	
 * 							A
 * 						
 * @param : None
 * @return : None
 */
void pattern068()										// pattern068 is a function of type void
{
	// Code
	
	ch = 'I';										// initializing value to ch

	for(ole = 0; ole < 5; ole++)						// outer loop
	{

		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < ole || ile >= (9 - ole))			// conditions for space
			{
			
				printf(" \t");							// printing space
			}

			else 										// for pattern
			{
				printf("%c\t", ch);					// printing pattern
			}

		}

		ch = ch - 2;									// decrement
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			
 * 							5
 * 				 	 	4 	 	4 	
 * 					3 	 	 	 	3 	
 * 				2 	 	 	 	  	 	2 	
 * 			1 	 	 	 	 	 	 	 	1
 * 						
 * @param : None
 * @return : None
 */
void pattern069()										// pattern069 is a function of type void
{
	// Code

	inum = 5;											// initializing value to inum
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < 4 - ole || ile > 4 + ole)			// condition to print space
			{
				printf(" \t");							// printing space
			}

			else if(ile == 4 - ole || ile == 4 + ole)	// condition for print patten
			{
				printf("%d\t", inum);					// printing pattern
			}

			else 										// else block
			{
				printf(" \t");							// printing remaining space
			}
		}

		inum--;											// decrement
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  		
 * 				*								*
 * 					* 						*
 * 						*				*
 * 							*		*
 * 								*
 * 			
 * 						
 * @param : None
 * @return : None
 */
void pattern070()										// pattern070 is a function of type void
{
	// Code


	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile == ole || ile == (9 - 1 - ole))		// condition for printing pattern
			{
				printf("*\t");							// pattern printing
			}

			else 										// for space
			{
				printf(" \t");							// printing space
			}
		}
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  			
 * 			
 * 							E
 * 				 	 	D	 	D	
 * 					C 	 	 	 	C 	
 * 				B 	 	 	 	  	 	B 	
 * 			A 	 	 	 	 	 	 	 	A
 * 						
 * @param : None
 * @return : None
 */
void pattern071()										// pattern071 is a function of type void
{
	// Code

	ch = 'E';											// initializing value to ch
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < 4 - ole || ile > 4 + ole)			// condition to print space
			{
				printf(" \t");							// printing space
			}

			else if(ile == 4 - ole || ile == 4 + ole)	// condition for print patten
			{
				printf("%c\t", ch);					// printing pattern
			}

			else 										// else block
			{
				printf(" \t");							// printing remaining space
			}
		}

		ch--;											// decrement
		printf("\n");									// new line
	}
}





/**
 * @brief : Function to print the following pattern -
 *  		
 * 				1								1
 * 					2 						2
 * 						3				3
 * 							4		4
 * 								5
 * 			
 * 						
 * @param : None
 * @return : None
 */
void pattern072()										// pattern072 is a function of type void
{
	// Code

	inum = 1;											// initializing value to inum


	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile == ole || ile == (9 - 1 - ole))		// condition for printing pattern
			{
				printf("%d\t", inum);							// pattern printing
			}

			else 										// for space
			{
				printf(" \t");							// printing space
			}
		}

		inum++;											// increment
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			
 * 							1
 * 				 	 	2 	 	2 	
 * 					3 	 	 	 	3 	
 * 				4 	 	 	 	  	 	4 	
 * 			5 	 	 	 	 	 	 	 	5
 * 						
 * @param : None
 * @return : None
 */
void pattern073()										// pattern073 is a function of type void
{
	// Code

	inum = 1;											// initializing value to inum
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < 4 - ole || ile > 4 + ole)			// condition to print space
			{
				printf(" \t");							// printing space
			}

			else if(ile == 4 - ole || ile == 4 + ole)	// condition for print patten
			{
				printf("%d\t", inum);					// printing pattern
			}

			else 										// else block
			{
				printf(" \t");							// printing remaining space
			}
		}

		inum++;											// increment
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			
 * 							A
 * 				 	 	B 	 	B 	
 * 					C 	 	 	 	C 	
 * 				D 	 	 	 	  	 	D 	
 * 			E 	 	 	 	 	 	 	 	E
 * 						
 * @param : None
 * @return : None
 */
void pattern074()										// pattern074 is a function of type void
{
	// Code

	ch = 'A';											// initializing value to ch
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < 4 - ole || ile > 4 + ole)			// condition to print space
			{
				printf(" \t");							// printing space
			}

			else if(ile == 4 - ole || ile == 4 + ole)	// condition for print patten
			{
				printf("%c\t", ch);					// printing pattern
			}

			else 										// else block
			{
				printf(" \t");							// printing remaining space
			}
		}

		ch++;											// increment
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  		
 * 				A								A
 * 					B 						B
 * 						C				C
 * 							D		D
 * 								E
 * 			
 * 						
 * @param : None
 * @return : None
 */
void pattern075()										// pattern075 is a function of type void
{
	// Code

	ch ='A';											// initializing value to ch


	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile == ole || ile == (9 - 1 - ole))		// condition for printing pattern
			{
				printf("%c\t", ch);							// pattern printing
			}

			else 										// for space
			{
				printf(" \t");							// printing space
			}
		}

		ch++;											// increment
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  			
 * 			
 * 							*
 * 				 	 	* 	 	* 	
 * 					* 	 	 	 	* 	
 * 				* 	 	 	 	  	 	* 	
 * 			* 	 	 	 	 	 	 	 	*
 * 						
 * @param : None
 * @return : None
 */
void pattern076()										// pattern076 is a function of type void
{
	// Code

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile < 4 - ole || ile > 4 + ole)			// condition to print space
			{
				printf(" \t");							// printing space
			}

			else if(ile == 4 - ole || ile == 4 + ole)	// condition for print patten
			{
				printf("*\t");							// printing pattern
			}

			else 										// else block
			{
				printf(" \t");							// printing remaining space
			}
		}
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 				5								5
 * 					4 						4
 * 						3				3
 * 							2		2
 * 								1
 * 			
 * 						
 * @param : None
 * @return : None
 */
void pattern077()										// pattern077 is a function of type void
{
	// Code

	inum = 5;											// initializing value to inum


	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile == ole || ile == (9 - 1 - ole))		// condition for printing pattern
			{
				printf("%d\t", inum);							// pattern printing
			}

			else 										// for space
			{
				printf(" \t");							// printing space
			}
		}

		inum--;											// decrement
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 				E								E
 * 					D 						D
 * 						C				C
 * 							B		B
 * 								A
 * 			
 * 						
 * @param : None
 * @return : None
 */
void pattern078()										// pattern078 is a function of type void
{
	// Code

	ch ='E';											// initializing value to ch


	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile == ole || ile == (9 - 1 - ole))		// condition for printing pattern
			{
				printf("%c\t", ch);							// pattern printing
			}

			else 										// for space
			{
				printf(" \t");							// printing space
			}
		}

		ch--;											// decrement
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 							A
 * 						B 		B
 * 					C 	 	 	  	C
 * 				D 	 	 	 	 	 	D
 * 			E 	 	 	 	 	 	 	 	E
 * 			 	D 						D
 * 		 	 	 	C 	 	 	 	C
 * 	 	 	 	 	 	B 	 	B
 * 							A
 * @param : None
 * @return : None
 */
void pattern079()										// pattern079 is a function of type void
{
	// Code
	char ch1 = 'A';											// initializing value to ch1
	char ch2 = 'I';											// initializing value to ch2

	for(ole = 0; ole < 9; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile == 4 - ole || ile == 4 + ole)			// condition to print upper triangle
			{
				printf("%c\t", ch1);					// printing pattern
				

			}

			else if (ile == (ole - 4) || ile == (9 - ole + 3)) // condition to print lower triangle

				printf("%c\t", ch2);					// printing pattern

			else								// for space
				printf(" \t");							// printing space
		}

		ch1++;											// increment
		ch2--;											// decrement
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  		
 * 							1
 * 						2 		2
 * 					3 	 	 	  	3
 * 				4 	 	 	 	 	 	4
 * 			5 	 	 	 	 	 	 	 	5
 * 			 	4 						4
 * 		 	 	 	3 	 	 	 	3
 * 	 	 	 	 	 	2 	 	2
 * 							1
 * @param : None
 * @return : None
 */
void pattern080()										// pattern080 is a function of type void
{
	// Code
	int inum1 = 1;										// initializing value to inum1
	int inum2 = 9;										// initializing value to inum2

	for(ole = 0; ole < 9; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile == 4 - ole || ile == 4 + ole)		// condition to print upper triangle
			{
				printf("%d\t", inum1);					// printing pattern
				

			}

			else if (ile == (ole - 4) || ile == (9 - ole + 3))	// condition to print lower triangle

				printf("%d\t", inum2);					// printing pattern

			else 										// else block for space
				printf(" \t");							// printing space
		}

		inum1++;										// increment
		inum2--;										// decrement
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 							E
 * 						D 		D
 * 					C 	 	 	  	C
 * 				B 	 	 	 	 	 	B
 * 			A 	 	 	 	 	 	 	 	A
 * 			 	B 						B
 * 		 	 	 	C 	 	 	 	C
 * 	 	 	 	 	 	D 	 	D
 * 							E
 * @param : None
 * @return : None
 */
void pattern081()										// pattern081 is a function of type void
{
	// Code
	char ch1 = 'E';											// initializing value to ch1
	char ch2 = '=';											// initializing value to ch2

	for(ole = 0; ole < 9; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile == 4 - ole || ile == 4 + ole)			// condition to print upper triangle
			{
				printf("%c\t", ch1);					// printing pattern
				

			}

			else if (ile == (ole - 4) || ile == (9 - ole + 3)) // condition to print lower triangle

				printf("%c\t", ch2);					// printing pattern

			else								// for space
				printf(" \t");							// printing space
		}

		ch1--;											// decrement
		ch2++;											// increment
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 							5
 * 						4 		4
 * 					3 	 	 	  	3
 * 				2 	 	 	 	 	 	2
 * 			1 	 	 	 	 	 	 	 	1
 * 			 	2 						2
 * 		 	 	 	3 	 	 	 	3
 * 	 	 	 	 	 	4 	 	4
 * 							5
 * @param : None
 * @return : None
 */
void pattern082()										// pattern082 is a function of type void
{
	// Code
	int inum1 = 5;										// initializing value to inum1
	int inum2 = -3;										// initializing value to inum2

	for(ole = 0; ole < 9; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile == 4 - ole || ile == 4 + ole)		// condition to print upper triangle
			{
				printf("%d\t", inum1);					// printing pattern
				

			}

			else if (ile == (ole - 4) || ile == (9 - ole + 3))	// condition to print lower triangle

				printf("%d\t", inum2);					// printing pattern

			else 										// else block for space
				printf(" \t");							// printing space
		}

		inum1--;										// decrement
		inum2++;										// increment
		printf("\n");									// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  		
 * 							*
 * 						* 		*
 * 					* 	 	 	  	*
 * 				* 	 	 	 	 	 	*
 * 			* 	 	 	 	 	 	 	 	*
 * 			 	* 						*
 * 		 	 	 	* 	 	 	 	*
 * 	 	 	 	 	 	* 	 	*
 * 							*
 * @param : None
 * @return : None
 */
void pattern083()										// pattern083 is a function of type void
{
	// Code
	for(ole = 0; ole < 9; ole++)						// outer loop
    {
        for(ile = 0; ile < 9; ile++)					// inner loop
        {
            if(ile == 4 - ole || ile == 4 + ole)		// condition for star pattern of upper triangle
            printf("*\t");								// printing star

            else if (ile == (ole - 4) || ile == (9 - ole + 3)) // condition for star pattern of lower triangle
                printf("*\t");							// printing stars

            else										// for spacing
                printf(" \t");							// printing space
        }
        printf("\n");									// printing new line
    }
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 							1
 * 						2 	 	2
 * 	 	 	 	 	3 	 	3 	 	3
 * 	 	 	 	4 	 	4 	 	4 	 	4
 *  	 	5 	 	5 	 	5 	 	5 	 	5
 * 
 * @param : None
 * @return : None
 */
void pattern084()										// pattern083 is a function of type void
{
	// Code 
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			int inum = ole + 1;							// initializing new identifier of type integer

			if(ile >= 4 - ole && ile <= 4 + ole)		// if condition
			{
				if((ile - (4 - ole)) % 2 == 0)			// condition to check even columns
				{
					printf("%d\t", inum);				// printing pattern
				}

				else 									// else block for false conditions
				{
					printf(" \t");						// printing space
				}
			}

			else 										// else block for false conditions
			{
				printf(" \t");							// printing space
			}
		}

		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 			E 		E 		E 		E 		E
 * 				D 		D 		D 		D
 * 					C 		C 		C 
 * 		 				B 		B
 * 							A
 * 
 * @param : None
 * @return : None
 */
void pattern085()										// pattern085 is a function of type void
{
	// Code 
	ch = 'E';
	
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 5; ile++)					// inner loop
		{

			if(ile >= ole)		// if condition
			{
				printf("\t%c\t", ch);			// printing pattern
				
			}

			else 										// else block for false conditions
			{
				printf(" \t");							// printing space
			}
	
		}
		ch--;
		printf("\n");																				// new line
	}
}




/**
 * @brief : Function to print the following pattern -
 *  		
 * 			* 		* 		* 		* 		*
 * 				* 		* 		* 		*
 * 					* 		* 		* 
 * 		 				* 		*
 * 							*
 * 
 * @param : None
 * @return : None
 */
void pattern086()										// pattern086 is a function of type void
{
	// Code 
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 5; ile++)					// inner loop
		{

			if(ile >= ole)		// if condition
			{
					printf("\t*\t");						// printing pattern
			}

			else 										// else block for false conditions
			{
				printf(" \t");							// printing space
			}
	
		}

		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 							1
 * 						1 	 	2
 * 	 	 	 	 	1 	 	2 	 	3
 * 	 	 	 	1 	 	2 	 	3 	 	4
 *  	 	1 	 	2 	 	3	 	4 	 	5
 * 
 * @param : None
 * @return : None
 */
void pattern087()										// pattern087 is a function of type void
{
	// Code

	inum = 1;											// initializing value to inum 
	
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{

			if(ile >= 4 - ole && ile <= 4 + ole)		// if condition
			{
				if((ile - (4 - ole)) % 2 == 0)			// condition to check even columns
				{
					printf("%d\t", inum);				// printing pattern
					inum++;								// for increment
				}

				else 									// else block for false conditions
				{
					printf(" \t");						// printing space
				}
			}

			else 										// else block for false conditions
			{
				printf(" \t");							// printing space
			}
		}

		inum = 1;										// re-initializing inum to 1
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 			E 		D 		C 		B 		A
 * 				D 		C 		B 		A
 * 					C 		B 		A
 * 		 				B 		A
 * 							A
 * 
 * @param : None
 * @return : None
 */
void pattern088()										// pattern088 is a function of type void
{
	// Code 
	ch = 'E';
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 5; ile++)					// inner loop
		{

			if(ile >= ole)								// if condition
			{
				printf("\t%c\t", ch - ile);					// printing pattern
			}

			else 										// else block for false conditions
			{
				printf("  \t");							// printing space
			}
	
		}
		printf("\n");																				// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 			A 		B 		C		D 		E
 * 				A 		B 		C 		D
 * 					A 		B 		C 
 * 		 				A 		B
 * 							A
 * 
 * @param : None
 * @return : None
 */
void pattern089()										// pattern089 is a function of type void
{
	// Code 
	ch = 'A'; 											// initializing value to ch
	
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 5; ile++)					// inner loop
		{

			if(ile >= ole)			// condition to check even columns
			{
					printf("\t%c\t", ch + ile);					// printing pattern
			}
				
			else 										// else block for false conditions
			{
				printf(" \t");							// printing space
			}
	
		}

		
		printf("\n");									// new line																				// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 							*
 * 						* 	 	*
 * 	 	 	 	 	* 	 	* 	 	*
 * 	 	 	 	* 	 	*	 	* 	 	*
 *  	 	* 	 	* 	 	*	 	* 	 	*
 * 
 * @param : None
 * @return : None
 */
void pattern090()										// pattern090 is a function of type void
{
	// Code
	
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{

			if(ile >= 4 - ole && ile <= 4 + ole)		// if condition
			{
				if((ile - (4 - ole)) % 2 == 0)			// condition to check even columns
				{
					printf("*\t");				// printing pattern
				}

				else 									// else block for false conditions
				{
					printf(" \t");						// printing space
				}
			}

			else 										// else block for false conditions
			{
				printf(" \t");							// printing space
			}
		}

		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 			5 		5 		5		5 		5
 * 				4 		4 		4 		4
 * 					3 		3 		3 
 * 		 				2 		2
 * 							1
 * 
 * @param : None
 * @return : None
 */
void pattern091()										// pattern091 is a function of type void
{
	// Code 
	inum = 5;
	
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 5; ile++)					// inner loop
		{

			if(ile >= ole)		// if condition
			{
				printf("\t%d\t", inum);				// printing pattern
			}

			else 										// else block for false conditions
			{
				printf(" \t");							// printing space
			}
	
		}

		inum--;
		printf("\n");																				// new line
	}
}

/**
 * @brief : Function to print the following pattern -
 *  		
 * 			5 		4 		3 		2 		1
 * 				4 		3 		2 		1
 * 					3 		2		1
 * 		 				2 		1
 * 							1
 * 
 * @param : None
 * @return : None
 */
void pattern092()										// pattern092 is a function of type void
{
	// Code 
	inum = 5;
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 5; ile++)					// inner loop
		{

			if(ile >= ole)								// if condition
			{
				printf("\t%d\t", inum - ile);					// printing pattern
			}

			else 										// else block for false conditions
			{
				printf("  \t");							// printing space
			}
	
		}
		printf("\n");																				// new line
	}
}


/**
 * @brief : Function to print the following pattern -
 *  		
 * 							A
 * 						B 	 	B
 * 	 	 	 	 	C 	 	C 	 	C
 * 	 	 	 	D 	 	D 	 	D	 	D
 *  	 	E 	 	E 	 	E	 	E 	 	E
 * 
 * @param : None
 * @return : None
 */
void pattern093()										// pattern093 is a function of type void
{
	// Code

	ch = 'A';											// initializing value to ch 
	
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{

			if(ile >= 4 - ole && ile <= 4 + ole)		// if condition
			{
				if((ile - (4 - ole)) % 2 == 0)			// condition to check even columns
				{
					printf("%c\t", ch);				// printing pattern
				}

				else 									// else block for false conditions
				{
					printf(" \t");						// printing space
				}
			}

			else 										// else block for false conditions
			{
				printf(" \t");							// printing space
			}
		}

		ch++;								// for increment
		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 							A
 * 						A 	 	B
 * 	 	 	 	 	A 	 	B 	 	C
 * 	 	 	 	A 	 	B 	 	C 	 	D
 *  	 	A 	 	B 	 	C	 	D 	 	E
 * 
 * @param : None
 * @return : None
 */
void pattern094()										// pattern094 is a function of type void
{
	// Code

	ch = 'A';											// initializing value to ch
	
	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{

			if(ile >= 4 - ole && ile <= 4 + ole)		// if condition
			{
				if((ile - (4 - ole)) % 2 == 0)			// condition to check even columns
				{
					printf("%c\t", ch);				// printing pattern
					ch++;								// for increment
				}

				else 									// else block for false conditions
				{
					printf(" \t");						// printing space
				}
			}

			else 										// else block for false conditions
			{
				printf(" \t");							// printing space
			}
		}

		ch = 'A';										// re-initializing ch to A
		printf("\n");									// new line
	}
}

/**
 * @brief : Function to print the following pattern -
 *  		
 * 							*
 * 						* 	 	*
 * 	 	 	 	 	* 	 	* 	 	*
 * 	 	 	 	* 	 	*	 	* 	 	*
 *  	 			*		*		*
 * 						*		*
 * 							*
 * 
 * @param : None
 * @return : None
 */
void pattern095()										// pattern095 is a function of type void
{

 	// Code

 	for(ole = 0; ole < 7; ole++)						// outer loop
	{
		//Outer loop body
		for(ile = 0; ile < 5; ile++)					// inner loop
		{
			if(ile >= (4 - ole) && ole < 4)				// condition 1
				printf("\t*\t");			// printing pattern 

			else if(ile > (ole - 3) && ole > 3)			// condition 2
				printf("\t*\t");		// printng pattern

			else 
			printf(" \t");								// printing space
		}

		printf("\n");									// new line
	}


}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 							A
 * 						B 	 	B
 * 	 	 	 	 	C 	 	C	 	C
 * 	 	 	 	D 	 	D	 	D 	 	D
 *  	 			C		C		C
 * 						B		B
 * 							A
 * 		
 * 
 * @param : None
 * @return : None
 */
void pattern096()										// pattern096 is a function of type void
{
	// Code

	char ch1 = 'A';
	char ch2 = 'C';

	for(ole = 0; ole < 7; ole++)						// outer loop
	{
		//Outer loop body
		for(ile = 0; ile < 5; ile++)					// inner loop
		{
			if(ile >= (4 - ole) && ole < 4)				// condition 1
				printf("\t%c\t", ch1 + ole);			// printing pattern 

			else if(ile > (ole - 3) && ole > 3)			// condition 2
				printf("\t%c\t", ch2 - (ole - 4));		// printng pattern

			else 
			printf(" \t");								// printing space
		}

		printf("\n");									// new line
	}
	
}




/**
 * @brief : Function to print the following pattern -
 *  		
 * 							1
 * 						1 	 	2
 * 	 	 	 	 	1 	 	2	 	3
 * 	 	 	 	1 	 	2	 	3 	 	4
 *  	 			2		3		4
 * 						3		4
 * 							4
 * 		
 * 
 * @param : None
 * @return : None
 */
void pattern097()										// pattern097 is a function of type void
{
	// Code

	inum = 1;

	for(ole = 0; ole < 7; ole++)						// outer loop
	{
		//Outer loop body
		for(ile = 0; ile < 5; ile++)					// inner loop
		{
			if(ile >= (4 - ole) && ole < 4)				// condition 1
				printf("\t%d\t", inum + ile - (4 - ole));			// printing pattern 

			else if(ile > (ole - 3) && ole > 3)			// condition 2
				printf("\t%d\t", inum + (ile - 1));		// printng pattern

			else 
			printf(" \t");								// printing space
		}

		printf("\n");									// new line
	}
	
}




/**
 * @brief : Function to print the following pattern -
 *  		
 * 							1
 * 						2 	 	2
 * 	 	 	 	 	3 	 	3	 	3
 * 	 	 	 	4 	 	4	 	4 	 	4
 *  	 			3		3		3
 * 						2		2
 * 							1
 * 		
 * 
 * @param : None
 * @return : None
 */
void pattern098()										// pattern098 is a function of type void
{
	// Code

	int inum1 = 1;
	int inum2 = 3;

	for(ole = 0; ole < 7; ole++)						// outer loop
	{
		//Outer loop body
		for(ile = 0; ile < 5; ile++)					// inner loop
		{
			if(ile >= (4 - ole) && ole < 4)				// condition 1
				printf("\t%d\t", inum1 + ole);			// printing pattern 

			else if(ile > (ole - 3) && ole > 3)			// condition 2
				printf("\t%d\t", inum2 - (ole - 4));		// printng pattern

			else 
			printf(" \t");								// printing space
		}

		printf("\n");									// new line
	}
	
}




/**
 * @brief : Function to print the following pattern -
 *  		
 * 							A
 * 						A 	 	B
 * 	 	 	 	 	A 	 	B	 	C
 * 	 	 	 	A 	 	B	 	C 	 	D
 *  	 			B		C		D
 * 						C		D
 * 							D
 * 		
 * 
 * @param : None
 * @return : None
 */
void pattern099()										// pattern099 is a function of type void
{
	// Code

	ch = 'A';

	for(ole = 0; ole < 7; ole++)						// outer loop
	{
		//Outer loop body
		for(ile = 0; ile < 5; ile++)					// inner loop
		{
			if(ile >= (4 - ole) && ole < 4)				// condition 1
				printf("\t%c\t", ch + ile - (4 - ole));			// printing pattern 

			else if(ile > (ole - 3) && ole > 3)			// condition 2
				printf("\t%c\t", ch + (ile - 1));		// printng pattern

			else 
			printf(" \t");								// printing space
		}

		printf("\n");									// new line
	}
	
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 			A 	B 	C 	D 	E 	F 	G 	F 	E 	D 	C 	B 	A
 * 			A 	B 	C 	D 	E 	F 		F 	E 	D 	C 	B 	A
 * 			A 	B 	C 	D 	E 				E 	D 	C 	B 	A
 * 			A 	B 	C 	D 						D 	C 	B 	A
 * 			A 	B 	C 	 							C 	B 	A
 * 			A 	B 										B 	A
 * 			A    											A
 * 
 * @param : None
 * @return : None
 */
void pattern100()										// pattern100 is a function of type void
{
	// Code

	for(ole = 0; ole < 7; ole++)						// outer loop
	{
		for(ile = 0; ile < 13; ile++)					// inner loop
		{
			if(ile <= 6 - ole || ile >= 6 + ole)		// condition 1
			{
				if(ile <= 6)							// inner condition
					printf("%c\t", 'A' + ile);			// printing pattern

				else         							// else block
					printf("%c\t", 'A' + (12 - ile));	// printing remaning pattern
			}

			else 										// else block
			{
				printf(" \t");							// printing space
			}
		}

		printf("\n");									// new line
	}
}



/**
 * @brief : Function to print the following pattern -
 *  		
 * 							1
 * 						1 		2
 * 	 	 	 	 	1 	 	2	 	3
 * 	 	 	 	1 	 	2	 	3 	 	4
 *  	 			1		2		3
 * 						1		2
 * 							1
 * 		
 * 
 * @param : None
 * @return : None
 */
void pattern101()										// pattern101 is a function of type void
{
	// Code

	inum = 1;

	for(ole = 0; ole < 7; ole++)						// outer loop
	{
		//Outer loop body
		for(ile = 0; ile < 5; ile++)					// inner loop
		{
			if(ile >= (4 - ole) && ole < 4)				// condition 1
				printf("\t%d\t", inum + ile - (4 - ole));			// printing pattern 

			else if(ile > (ole - 3) && ole > 3)			// condition 2
				printf("\t%d\t", inum + ile - ole + 2);		// printng pattern

			else 
			printf(" \t");								// printing space
		}

		printf("\n");									// new line
	}

}





/**
 * @brief : Function to print the following pattern -
 *  		
 * 			    *	*	*	*	*	*	*	*	*
 * 				*	*	*	*		*	*	*	*
 * 				*	*	*				*	*	*
 * 				*	*						*	*
 * 				*								*
 * 
 * @param : None
 * @return : None
 */
void pattern102()										// pattern102 is a function of type void
{
	// Code

	for(ole = 0; ole < 5; ole++)						// outer loop
	{
		for(ile = 0; ile < 9; ile++)					// inner loop
		{
			if(ile <= 4 - ole || ile >= 4 + ole)		// condition 1
			{
				if(ile <= 4)							// inner condition
					printf("*\t");			// printing pattern

				else         							// else block
					printf("*\t");	// printing remaning pattern
			}

			else 										// else block
			{
				printf(" \t");							// printing space
			}
		}

		printf("\n");									// new line
	}
}
