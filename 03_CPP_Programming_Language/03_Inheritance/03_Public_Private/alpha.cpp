/**
 * 
 * 
 * 
 * 
 * 
 * 
 */

// headers
#include <iostream>
#include "alpha.hpp"

// Default constructor
Alpha::Alpha()
{
	// Code

	this -> m_inum = 0;
	this -> m_fnum = 0.00f;
}

// Paramaterized constructor definition
Alpha::Alpha(int _inum, float _fnum)
{
	// Code

	this -> m_inum = _inum;
	this -> m_fnum = _fnum;
}

// getInum() definition
int Alpha::getInum()
{
	// Code
	return this -> m_inum;
}

// setInum definition
void Alpha::setInum(int new_inum)
{
	// Code
	this -> m_inum = new_inum;
}

// getFnum() definition
float Alpha::getFnum()
{
	// Code
	return this -> m_fnum;
}

// setFnum() definition
void Alpha::setFnum(float new_fnum)
{
	// Code
	this -> m_fnum = new_fnum;
}