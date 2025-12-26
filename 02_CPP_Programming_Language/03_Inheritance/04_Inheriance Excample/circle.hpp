/**
 * 
 * 
 * 
 * 
 * 
 * 
 */

class Circle : public Shape
{
	// Code

	public :

		Circle() : m_radius(0.0f), Shape()
		{
			// Code
		}

		Circle(float _radius) : m_radius(_radius), Shape(23.45f, 12.66f, 2)
		{
			// Code

		}

		void Draw()
		{
			// Code
			Shape :: Draw();

			std :: cout << "Drawing Circle of radius" << this -> m_radius << std :: endl;
		}



	private :

		float m_radius;
};