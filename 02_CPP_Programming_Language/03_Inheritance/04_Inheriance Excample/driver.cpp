/**
 * 
 * 
 * 
 * 
 * 
 */

#include <iostream>
#include "shape.hpp"
#include "circle.hpp"
#include "triangle.hpp"
#include "rectangle.hpp"
#include "cuboid.hpp"

// Creating Objects

Shape Sobj(734.53f, 485.467f, 9);
Circle CirObj(32.64f);
Triangle TriObj(74, 34);
Rectangle RecObj(456, 234);
Cuboid CubObj(6, 12, 8);

// Entry Point Function
int main(int argc, char* argv[])
{
	// Calling 
	Sobj.Draw();
	CirObj.Draw();
	TriObj.Draw();
	RecObj.Draw();
	CubObj.Draw();

	return (0);
}