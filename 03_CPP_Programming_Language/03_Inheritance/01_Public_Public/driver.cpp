/**
 * 
 * 
 * 
 * 
 * 
 * 
 * 
 */

// Header
#include <iostream>
#include "alpha.hpp"
#include "beta.hpp"


// Global variable definition
Alpha Obj1(10, 12.56f); 
Beta Obj2(62783671l, 37848.37483, 52, 69.85f);



// Entry point function 
int main(int argc, char* argv[])
{
	
	// Code

	// Use of members of Alpha on Object of Alpha
	std :: cout << Obj1.getInum() << std :: endl;
	std :: cout << Obj1.getFnum() << std :: endl;

	// Use of members of Beta on Object of Beta 
	std :: cout << Obj2.getLLnum() << std :: endl;
	std :: cout << Obj2.getDnum() << std :: endl;

	// Accessing Members of Alpha on Object of Beta 
	std :: cout << Obj2.getInum() << std :: endl;
	std :: cout << Obj2.getFnum() << std :: endl;

	return 0;
}