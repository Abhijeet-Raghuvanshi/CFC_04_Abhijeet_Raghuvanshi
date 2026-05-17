/**
 * 
 * 
 * 
 * 
 * 
 */

class Rectangle : public Shape
{
	//Code

	public :

		Rectangle() : m_length(0), m_breadth(0), Shape()
		{
			// Code
		}

		Rectangle(int _length, int _breadth) : m_length(_length), m_breadth(_breadth), Shape(234.58f, 643.53f, 7)
		{
			// Code
		}

		void Draw()
		{
			// Code

			Shape :: Draw();
			std :: cout << "Drawing a rectangle of length " << this -> m_length << " and of breadth " << this -> m_breadth << std :: endl;
		}

	private :

		int m_length;
		int m_breadth;
};