/**
 * @file : fuel_efficiency_logger.c
 * @brief : Logs fuel efficient (km/l) for 5 vehicles using distance and fuel used.
 * 			Useful for fleet management and travel agencies to monitor vehicles performance.
 * 			Ideal for real world logging software simulation for basic vehicle telemetry.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @copyrigth : -
 * @dates : 13 Aug 2025
 */

/*
	------------------------
	Problem Statemet :
	------------------------

	Build a fuel efficiency logger for 5 vehicles.
	The program should :
	1. Accept distance travelled and fuel used for each vehicle
	2. Calculate efficiency in km/l
	3. Display efficiency report for each vehicle.
	This helps transport managers monitor fuel performance and cost savings.
*/

//Header 
#include <stdio.h>

//Constants and macros
#define VEHICLES 5

/**
 * @brief : Calculates fuel efficiency (km per litre)
 * 
 * @param distance 	Distance traveled in km
 * @param fuel 		Fuel consumed in litres
 * @return Efficiency as km/l
 */
float CalculateEfficiency(int distance, int fuel)
{
	return((float)distance / fuel);
}

//Entry point function
int main()
{
	int distance[VEHICLES];
	int fuel[VEHICLES];
	float efficiency[VEHICLES];

	for(int le = 0; le <VEHICLES; le++)
	{
		printf("Enter distance traveled by vehicle %d (in kms) : ", le + 1);
		scanf("%d", &distance[le]);

		printf("Enter fuel used by vehicle %d (in liters) : ", le + 1);
		scanf("%d", &fuel[le]);

		efficiency[le] = CalculateEfficiency(distance[le], fuel[le]);
	}


	//Output
	printf("\n------ Fuel Efficiency Report ------\n");

	for(int le = 0; le < VEHICLES; le++)
	{
		printf("Vehicle %d : Efficiency = %.2f km/l\n", le + 1, efficiency[le]);
	}

	return(0);
}
