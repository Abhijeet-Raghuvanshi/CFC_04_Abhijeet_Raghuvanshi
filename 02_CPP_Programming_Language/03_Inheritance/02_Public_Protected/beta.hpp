/**
 * 
 * 
 * 
 * 
 * 
 * 
 * 
 */

#pragma once


// Beta class definition
class Beta : protected Alpha
{
	// Code

	public :

		Beta();
		Beta(long long _llnum, double _dnum);

		long long getLLnum();
		void setLLnum(long long new_llnum);

	protected :

		double getDnum();
		void setDnum(double new_dnum);

	private :

		long long m_llnum;
		double m_dnum;
};