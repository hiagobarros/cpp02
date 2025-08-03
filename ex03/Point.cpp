#include "Point.hpp"


Point::Point(void) : x(0), y(0) {}

Point::Point(float const x, float const y) : x(x), y(y) {}


Point::Point(Point const& src) : x(src.x), y(src.y) {}


Point&	Point::operator=(Point const& rhs)
{
	(void)rhs;
	return (*this);
}


Fixed const&	Point::getX(void) const
{
	return (x);
}


Fixed const&	Point::getY(void) const
{
	return (y);
}


Point::~Point(void) {}