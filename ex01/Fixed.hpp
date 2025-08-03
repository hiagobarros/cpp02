#ifndef FIXED_HPP 
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
    private:

        int _fxdPnt;

        static const int _fracBit = 8;

    public:
    
        Fixed(void);

        Fixed(const Fixed& other);

        Fixed(const int integer);

        Fixed(const float flotingPoint);
       
        ~Fixed(void);


        Fixed&  operator=(const Fixed& other);


        int getRawBits( void ) const;

        void setRawBits( int const raw );



        float toFloat(void) const;

        int toInt( void ) const;

    
};

std::ostream& operator<<(std::ostream& out, const Fixed& other);


#endif