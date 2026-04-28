#include "Fixed.hpp"

Fixed::Fixed() : _value(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other) : _value(other.getRawBits())
{
    std::cout << "Copy constructor called" << std::endl;
}


Fixed::Fixed(const int val) 
{
    std::cout << "Int constructor called" << std::endl;
    this->_value = val << _fractionalBits;
}


Fixed::Fixed(const float val)
{
    std::cout << "Float constructor called" << std::endl;
    this->_value = (int)roundf(val * (1 << _fractionalBits)); 
}


Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}


Fixed& Fixed::operator=(const Fixed& other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        this->_value = other.getRawBits();
    return *this;
}


int Fixed::getRawBits(void) const
{
    return this->_value;
}


void Fixed::setRawBits(int const raw)
{
    this->_value = raw;
}


float Fixed::toFloat() const
{
    return (this->_value / (float)(1 << _fractionalBits));
}


int Fixed::toInt() const
{
    return (this->_value >> _fractionalBits);
}


std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
    out << fixed.toFloat();
    return out;
}


