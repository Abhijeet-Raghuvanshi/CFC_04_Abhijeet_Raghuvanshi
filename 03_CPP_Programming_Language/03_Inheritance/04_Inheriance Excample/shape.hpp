/**
 * 
 * 
 * 
 * 
 * 
 * 
 */

#pragma once 

class Shape
{
	// Code

	public:

		Shape() : m_XCoordinate(0.0f), m_YCoordinate(0.0f), m_color(1)
		{
			// Code
		}

		Shape(float _x, float _y, int _color) : m_XCoordinate(_x), m_YCoordinate(_y), m_color(_color)
		{
			// code
		}

		void Draw()
		{
			// Code
			std :: cout << "Drawing Shape At" << this -> m_XCoordinate << ", " << this -> m_YCoordinate << std :: endl;
		}


	protected :

		float m_XCoordinate;
		float m_YCoordinate;
		int m_color;
};