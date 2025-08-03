#include "Point.hpp"

Fixed	area(Point const& a, Point const& b, Point const& c)
{
	Fixed	term1 = a.getX() * (b.getY() - c.getY());
	Fixed	term2 = b.getX() * (c.getY() - a.getY());
	Fixed	term3 = c.getX() *(a.getY() - b.getY());
	Fixed	area = term1 + term2 + term3;

	if (area < Fixed(0))
		area = area * Fixed(-1);
	return (area / Fixed(2));
}

bool	bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed		totalArea = area(a, b, c);
	Fixed		areaPBC = area(point, b, c);
	Fixed		areaAPC = area(a, point, c);
	Fixed		areaABP = area(a, b, point);
	Fixed		sum = areaPBC + areaAPC + areaABP;
	Fixed		diff = totalArea - sum;
	Fixed const	epsilon(0.004f);

	if (diff < Fixed(0))
		diff = diff * Fixed(-1);
	if (areaPBC > Fixed(0) && areaAPC > Fixed(0) && areaABP > Fixed(0) && diff < epsilon)
		return (true);
	return (false);
}