/**
 * 
 * 
 * 
 * 
 * 
 */

class Cuboid : public Shape
{
	// Code

	public :

		Cuboid() : m_face(0), m_edge(0), m_vertices(0), Shape()
		{
			// Code
		}

		Cuboid(int _face, int _edge, int _vertices) : m_face(_face), m_edge(_edge), m_vertices(_vertices), Shape(667.46f, 234.56f, 6)
		{
			// Code
		}

		void Draw()
		{
			// Code
			Shape :: Draw();

			std :: cout << "Drawing a cuboid of faces " << this -> m_face << " , edges " << this -> m_edge << " and _vertices " << this -> m_vertices << std :: endl;

		}

	private : 

		int m_face;
		int m_edge;
		int m_vertices;
};