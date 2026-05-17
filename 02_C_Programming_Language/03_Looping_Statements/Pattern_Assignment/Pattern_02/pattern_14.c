/**
 * @file : pattern_14.c
 * @brief : Implementation of this following pattern in C.
 * 		\	#	# 	# 	#
 * 		$	\ 	#	#
 * 		$	$	\
 * 		$ 	$
 * 		$
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @daate : 9 Aug 2025
 */

 //Header
 #include<stdio.h>

 //Global variable definiton
 int ole;
 int ile;
 int inum = 5;
 //Entry point function
 int main(void)
 {
 	//Code
 	printf("Program Execution Started\n");

 	//outer loop
 	for(ole = 0; ole < inum; ole++)
 	{
 		//Outer loop body
 		//inner loop
 		for(ile = 0; ile < inum - ole; ile++)
 		{
 			//inner loop body
 			if(ole < ile)
 			{
 				printf("# ");
 			}

 			else if(ole == ile)
 			{
 				printf("\\ ");
 			}

 			else 
 			{
 				printf("$ ");
 			}
 		}
 		printf("\n");
 	}
 	

 	printf("Program Execution Completed\n");

 	//End statement
 	return(0);
 } 


 /*
 	for(int ole = 0; ole < 5; ++ole)
	{
		for(int ile = 0; ile < 5; ++ile)
		{
			if(ile >= ole && ole <= 5)
			{
				printf("* ");
			}
			/*else
			{
				printf("");
			}*/
//		}

//		printf("\n");
//	}
