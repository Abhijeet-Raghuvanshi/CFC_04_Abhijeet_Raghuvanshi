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
#include "beta.hpp"

// Default constructor definition 
Beta :: Beta()
{
	// Code

	Alpha();

	this -> m_llnum = 0;
	this -> m_dnum = 0.00;
}

// Paramaterized constructor definition
Beta :: Beta(long long _llnum, double _dnum, int _inum, float _fnum)
{
	// Code
	Alpha(_inum, _fnum);

	this -> m_llnum = _llnum;
	this -> m_dnum = _dnum;
}

// getLLnum() definition
long long Beta :: getLLnum()
{
	// code
	return (this -> m_llnum);
}

// setLLnum() definition
void Beta :: setLLnum(long long new_llnum)
{
	// code
	this -> m_llnum = new_llnum;
}

// getDnum() definition
double Beta :: getDnum()
{
	// code 
	return (this -> m_dnum);
}

// setDnum() definition
void Beta :: setDnum(double new_dnum)
{
	// code
	this -> m_dnum = new_dnum;
}