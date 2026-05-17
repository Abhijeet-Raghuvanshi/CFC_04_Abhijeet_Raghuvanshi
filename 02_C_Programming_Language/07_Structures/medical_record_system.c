/**
 * @file : medical_record_system.c
 * @brief : Program to record medical records of system.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Oct 2025 (Thursday) - 08:10 PM
 */

/*
Problem Statement : 
-------------------
Create a medical record system where :
1. A struct Patient stores patientID, name and age.
2. A struct medical info stores patientID, blood group and weight.
3. Input and display records of 3 patients.
*/

// Header file
#include<stdio.h>			// Standard I/O Library

// Struct to store patient details
struct Patient
{
	int patPatientID;		// Patient ID
	char patName[50]; 		// Patient Name
	int patAge;				// Patient age
};

// Struct to store medical information
struct MedicalInfo
{
	int medPatientID;			// Patient ID
	char medBloodGroup[5];		// Blood Group of patient
	float medWeight;			// weight of patient
};

// Entry Point Function
int main(void)
{
	// code

	struct Patient patientRecords[3];			// Array to store 3 Patients
	struct MedicalInfo medicalRecords[3];		// Array to store 3 Medical info

	// Taking Input 
	for(int le = 0; le < 3; le++)				// for loop
	{
		// Loop body

		printf("\nEnter Patient ID : ");
		scanf("%d", &patientRecords[le].patPatientID);

		printf("Enter patient name : ");
		scanf("%s", &patientRecords[le].patName);

		printf("Enter Patient Age : ");
		scanf("%d", &patientRecords[le].patAge);

		// Store corresponding medical info
		medicalRecords[le].medPatientID = patientRecords[le].patPatientID;

		printf("Enter Blood Group : ");
		scanf("%s", &medicalRecords[le].medBloodGroup);

		printf("Enter Patient Weight : ");
		scanf("%f", &medicalRecords[le].medWeight);
	} 


	// Displaying Records
	printf("\n------ MEDICAL RECORDS -------\n");

	for(int le = 0; le < 3; le++)
	{
		printf("\n\nID : %d,  Name : %s,  Age : %d,  Blood Group : %s,  Weight : %.2f",
				patientRecords[le].patPatientID,
				patientRecords[le].patName,
				patientRecords[le].patAge,
				medicalRecords[le].medBloodGroup,
				medicalRecords[le].medWeight);
	}

	// Returning success
	return(0);
}