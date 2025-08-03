//#include "Fixed.hpp"
#include "Point.hpp"

#define GRN "\033[32m"
#define BUE "\033[34m"
#define RST "\033[0m"
#define RED "\033[31m"
#define YLW "\033[33m"

int main()
{
    Point	a(0.0f, 0.0f);
	Point	b(10.0f, 0.0f);
	Point	c(0.0f, 10.0f);
	Point	pos1(3.0f, 3.0f);
	Point   pos2(10.0f, 10.0f);
	Point	pos3(5.0f, 0.0f);

	std::cout <<RST"position 1*"<< YLW"-> "<<RST"|"<< (bsp(a, b, c, pos1) ? GRN"in " : RED"out") << RST"| triangle" << std::endl;
	std::cout <<RST"position 2*"<< YLW"-> "<<RST"|" << (bsp(a, b, c, pos2) ? GRN"in " : RED"out") << RST"| triangle" << std::endl;
	std::cout <<RST"position 3*"<< YLW"-> "<<RST"|" << (bsp(a, b, c, pos3) ? GRN"in " : RED"out") << RST"| triangle" << std::endl;
    return(0);
}