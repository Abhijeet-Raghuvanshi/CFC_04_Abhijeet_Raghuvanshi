/**
 * @file : patient_record.c
 * @brief : Program to store and display patient records
 * 			using struct in C for hospital management system.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 Oct 2025 (Monday) - 11:42 PM
 */

/*
Problem Statement :
-------------------
Design a program using C language to maintain hospital patient records.

The program should :
1. Store Patient ID, name, age, disease and admitted days.
2. Display details of patients admitted for more than 5 days.

this program demonstrate struct usage in healthcare systems.
*/

#include <stdio.h>			// Standard I/O Library

// Defining struct to hold patient details 
struct Patient 
{
	int patID; 				// Patient ID
	char patName[50];		// Patient Name 
	int patAge; 			// Patient Age
	char patDisease[50];	// Disease
	int patAdmitDays;		// Days Admitted
};

// Entry point Function
int main(void)
{
	// Local variable definition
	int numberOfPatients;

	// Asking user how many patient records to store
	printf("Enter number of patients : ");
	scanf("%d", &numberOfPatients);

	struct Patient patients[numberOfPatients];

	// Input loop
	for(int le = 0; le < numberOfPatients; le++)
	{
		printf("\nEnter details for patient %d : \n", le + 1);

		printf("Enter Patient ID : ");
		scanf("%d", &patients[le].patID);

		printf("Enter Patient Name : ");
		scanf("%s", &patients[le].patName);

		printf("Enter Age : ");
		scanf("%d", &patients[le].patAge);

		printf("Enter Disease : ");
		scanf("%s", &patients[le].patDisease);

		printf("Enter number of days admitted : ");
		scanf("%d", &patients[le].patAdmitDays);
	}


	// Displaying patient with more than 5 days admitted 
	printf("\n--------- PATIENTS ADMITTED FOR MORE THAN 5 DAYS ---------\n");

	for(int le = 0; le < numberOfPatients; le++)
	{
		if(patients[le].patAdmitDays > 5)
		{
			printf("\nPatient ID : %d\n", patients[le].patID);
			printf("Name : %s\n", patients[le].patName);
			printf("Age : %d\n", patients[le].patAge);
			printf("Disease : %s\n", patients[le].patDisease);
			printf("Admitted Days : %d\n", patients[le].patAdmitDays);
		}
	}

	// returning success
	return(0);
}				