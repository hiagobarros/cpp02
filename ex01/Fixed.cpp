#include "Fixed.hpp"

    Fixed::Fixed(void)
    {
        this->_fxdPnt = 0;
        std::cout<<"Default constructor called"<<std::endl;
    }

    Fixed::Fixed(const Fixed& other)
    {
        std::cout<<"Copy constructor called"<<std::endl;
        this->_fxdPnt = other._fxdPnt;
        *this = other;
        
    }

    Fixed::Fixed(const int integer)
    {
        std::cout<<"Int constructor called"<<std::endl;
        this->_fxdPnt = integer << _fracBit;
    }

    Fixed::Fixed(const float flotingPoint)
    {
        std::cout<<"Float constructor called"<<std::endl;
        this->_fxdPnt = round(flotingPoint * (1 << _fracBit));
    }

    Fixed::~Fixed()
    {
        std::cout<<"Destructor called"<<std::endl;
    }

///////////////////////////////////////////////////////////////////////////////

    int Fixed::getRawBits( void ) const
    {
       // std::cout<<"getRawBits member function called"<<std::endl;
        return(this->_fxdPnt);
    }

    void Fixed::setRawBits( int const raw )
    {
        //std::cout<<"setRawBits member function called"<<std::endl;
        this->_fxdPnt = raw;
    }

//////////////////////////////////////////////////////////////////////////////

    Fixed& Fixed::operator=(const Fixed& other)
    {
        std::cout<<"Copy assignment operator called"<<std::endl;
        if(this != &other)
            this->_fxdPnt = other.getRawBits();
        return (*this);
    }

    std::ostream& operator<<(std::ostream& out, const Fixed& other)
    {
        out << other.toFloat();
        return(out);
    }

/////////////////////////////////////////////////////////////////////////////
    
    float	Fixed::toFloat(void) const
    {
        return (static_cast<float>(_fxdPnt) / (1 << _fracBit));
    }
    int	Fixed::toInt(void) const
    {
        return (_fxdPnt >> _fracBit);
    }

/////////////////////////////////////////////////////////////////////////////    

    
