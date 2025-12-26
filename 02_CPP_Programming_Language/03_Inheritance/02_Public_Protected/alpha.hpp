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

// Alpha class definition
class Alpha
{
	// code
	public : 

		Alpha();
		Alpha(int _inum, float _fnum);

		int getInum();
		void setInum(int new_inum);

	protected :

		float getFnum();
		void setFnum(float new_fnum);

	private :

		int m_inum;
		float m_fnum;
};