#include "Fixed.hpp"

///////////////////////////////CONSTRUCTORS/DESTRUCTOR/////////////////////////////////////////

    Fixed::Fixed(void)
    {
        this->_fxdPnt = 0;
        //std::cout<<"Default constructor called"<<std::endl;
    }

    Fixed::Fixed(const Fixed& other)
    {
        //std::cout<<"Copy constructor called"<<std::endl;
        this->_fxdPnt = other._fxdPnt;
        *this = other;
        
    }

    Fixed::Fixed(const int integer)
    {
        //std::cout<<"Int constructor called"<<std::endl;
        this->_fxdPnt = integer << _fracBit;
    }

    Fixed::Fixed(const float flotingPoint)
    {
        //std::cout<<"Float constructor called"<<std::endl;
        this->_fxdPnt = round(flotingPoint * (1 << _fracBit));
    }

    Fixed::~Fixed()
    {
        //std::cout<<"Destructor called"<<std::endl;
    }

///////////////////////////////////////GETTERS/SETTERS////////////////////////////////////////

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

///////////////////////////////////OPERATORS///////////////////////////////////////////

    Fixed& Fixed::operator=(const Fixed& other)
    {
        //std::cout<<"Copy assignment operator called"<<std::endl;
        if(this != &other)
            this->_fxdPnt = other.getRawBits();
        return (*this);
    }

    std::ostream& operator<<(std::ostream& out, const Fixed& other)
    {
        out << other.toFloat();
        return(out);
    }
    

    bool Fixed::operator<(const Fixed& other) const {
        return (this->_fxdPnt < other._fxdPnt);
    }

    bool Fixed::operator>(const Fixed& other) const {
        return (this->_fxdPnt > other._fxdPnt);
    }

    bool  Fixed::operator>=(const Fixed& other) const {
        return(this->_fxdPnt >= other._fxdPnt);
    }
    bool  Fixed::operator<=(const Fixed& other) const {
        return(this->_fxdPnt <= other._fxdPnt);
    }
    bool  Fixed::operator==(const Fixed& other) const {
        return(this->_fxdPnt == other._fxdPnt);
    }
    bool  Fixed::operator!=(const Fixed& other) const {
        return(this->_fxdPnt != other._fxdPnt);
    }

    Fixed  Fixed::operator+(const Fixed& other) const {
        return(Fixed(this->toFloat() + other.toFloat()));
    }
    Fixed  Fixed::operator-(const Fixed& other) const {
        return(Fixed(this->toFloat() - other.toFloat()));
    }
    Fixed  Fixed::operator*(const Fixed& other) const {
        return(Fixed(this->toFloat() * other.toFloat()));
    }
    Fixed  Fixed::operator/(const Fixed& other) const {
        return(Fixed(this->toFloat() / other.toFloat()));
    }

    Fixed&  Fixed::operator++(void){
        ++_fxdPnt;
        return (*this);
    }
    Fixed  Fixed::operator++(int){
        Fixed temp = *this;
        ++_fxdPnt;
        return (temp);
    }
    Fixed&  Fixed::operator--(void){
        --_fxdPnt;
        return(*this);
    }
    Fixed  Fixed::operator--(int){
        Fixed temp = *this;
        --_fxdPnt;
        return(temp);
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

    Fixed& Fixed::min(Fixed& n1, Fixed&  n2)
    {
        return((n1 < n2) ? n1 : n2 );
    }

    const Fixed& Fixed::min(const Fixed& n1, const Fixed& n2)
    {
        return((n1 < n2) ? n1 : n2 );
    }

    Fixed& max(Fixed& n1, Fixed& n2)
    {
        return((n1 > n2) ? n1 : n2 );
    }

   Fixed const& Fixed::max(Fixed const& n1, Fixed const& n2)
    {
        return((n1 > n2) ? n1 : n2 );
    }
