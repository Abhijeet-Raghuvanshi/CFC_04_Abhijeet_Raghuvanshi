/*
	@file : temperatureConverter.c
	@brief : Converts temperature between Celsius and Fahrenheit using functions.
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 7 Aug 2025
*/

//Headers
#include <stdio.h>		// For input/output functions

//Functions declaration
float convertCelsiusToFahrenheit(float fCelsius);
float convertFahrenheitToCelcius(float fFahrenheit);

/**
 * @brief : Main Function
 * 
 * Entry POint of the program
 * 
 * @param void 
 * @return int
 */
int main(void)
{
	//declaring required variables
	int iChoice = 0;				//To Store user's conversion choice
	float fInputTemp = 0.0f;		//To store user input temperature
	float fConvertedTemp =0.0f;		//To store converted temperature

	//Asking user for conversion direction
	printf("1. Convert Celcius to Fahrenheit\n");
	printf("2. Convert Fahrenheit to Celcius\n");
	printf("Enter your choice (1 or 2): ");
	scanf("%d", &iChoice);

	//Checking conversion type
	if(iChoice == 1)
	{
		//Taking input in Celcius
		printf("Enter temperature in celcius : ");
		scanf("%f", &fInputTemp);

		//calling function to convert
		fConvertedTemp = convertCelsiusToFahrenheit(fInputTemp);

		//Displaying the result
		printf("Temperature in Fahrenheit : %.2f\n", fConvertedTemp);
	}

	else if(iChoice == 2)
	{
		//Taking input in Fahrenheit
		printf("Enter temperature in Fahrenheit : ");
		scanf("%f", &fInputTemp);

		//Calling function to convert
		fConvertedTemp = convertFahrenheitToCelcius(fInputTemp);

		//Displaying result
		printf("Temperature in Celcius : %.2f\n", fConvertedTemp);
	}

	else
	{
		//Invalid choice
		printf("Invalid option Selected.\n");
	}

	return(0);
}


/**
 * @brief : Converts Celcius to Fahrenheit
 * 
 * Converts a temperature in celsius to Fahrenheit using standard formula
 * 
 * @param fCelsius Temperature in Celsius
 * @return float Converted temperature in Fahrenheit
 */ 
float convertCelsiusToFahrenheit(float fCelsius)
{
	//Applying formula : F = (C * 9 / 5) + 32
	return((fCelsius * 9.0f / 5.0f) + 32.0f);
}


/**
 * @brief : Converts Fahrenheit to celcius
 * 
 * Converts a temperature in Fahrenheit to Celcius using standard formula
 * 
 * @param fFahrenheit Temperature in Fahrenheit
 * @return float Converted temperature in celcius
 */
float convertFahrenheitToCelcius(float fFahrenheit)
{
	//Applying formula : C = (F - 32) * 5 / 9
	return ((fFahrenheit - 32.0f) * 5.0f / 9.0f);
}



