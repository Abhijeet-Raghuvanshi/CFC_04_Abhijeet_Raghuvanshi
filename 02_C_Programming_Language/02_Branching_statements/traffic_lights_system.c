/*
	@file : traffic_lights_system.c
	@brief :
		This program Stimulates a traffic light system.
		The traffic ligths can be Red 'R', Green 'G' or Yellow 'Y'.
		Depending on the light color, The pogram will prints the appropiate action.
		- 'R' means Stop
		- 'Y' means Get Ready
		- 'G' means Go
	@author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
	@copyright : -
	@date : 22 Jul 2025
*/

//Header files
#include <stdio.h>

//Global Variable Defination
char light = 'R';

//Entry Point Function
int main(void)
{
	//code 

	printf("Program Execution Started\n");

	if(light == 'R')
	{
		printf("Stop!\n");
	}

	else if(light == 'Y')
	{
		printf("Get Ready!\n");
	}

	else if(light == 'G')
	{
		printf("Go!\n");
	}

	//End statement
	printf("Program Execution Completed\n");

	return(0);
}