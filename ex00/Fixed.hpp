#ifndef FIXED_HPP 
#define FIXED_HPP

#include <iostream>

class Fixed
{
    private:
        //An integer to store the fixed-point number value.
        int _fxdPnt;
        //A static constant integer to store the number of fractional bits. Its value
        //will always be the integer literal 8.
        static const int fracNBit = 8;
    public:
    
        //A default constructor that initializes the fixed-point number value to 0.
        Fixed(void)
        {
            this->_fxdPnt = 0;
            std::cout<<"Default constructor called"<<std::endl;
        }
        //A copy constructor.
        Fixed(const Fixed& other)
        {
            std::cout<<"Copy constructor called"<<std::endl;
            this->_fxdPnt = other._fxdPnt;
            *this = other;
            

        }
        //Copy assignment operator called // <-- This line may be missing depending on your implementation
//getRawBits member function called
       //A copy assignment operator overload.
       Fixed&  operator=(const Fixed& other);
       //A destructor.
        ~Fixed();
       //A member function int getRawBits( void ) const;
            //that returns the raw value of the fixed-point value.
        int getRawBits( void ) const;
       //A member function void setRawBits( int const raw );
            //that sets the raw value of the fixed-point number
        void setRawBits( int const raw );
    
};


#endif