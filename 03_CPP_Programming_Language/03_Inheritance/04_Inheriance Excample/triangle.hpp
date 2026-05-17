/**
 * 
 * 
 * 
 * 
 * 
 */
class Triangle : public Shape
{
	// Code

	public :

		Triangle() : m_base(0), m_height(0), Shape()
		{
			// Code
		}

		Triangle(int _base, int _height) : m_base(_base), m_height(_base), Shape(23.83f, 44.76f, 3)
		{
			// Code
		} 

		void Draw()
		{
			// Code

			Shape :: Draw();
			std :: cout << "Drawing triangle of base : " <<  this -> m_base << " and height " << this -> m_height << std :: endl;
		}

	private : 

	 	int m_base;
	 	int m_height;
};