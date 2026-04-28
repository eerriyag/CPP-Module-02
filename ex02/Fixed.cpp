#include "Fixed.hpp"

Fixed::Fixed() : _value(0)
{}

Fixed::Fixed(const Fixed& other)
{
    this->_value = other.getRawBits();
}

Fixed::Fixed(const float val) 
{
    this->_value = (int)roundf(val * (1 << _fractionalBits));
}

Fixed::Fixed(const int val)
{
    this->_value = (val << Fixed::_fractionalBits);
}

Fixed::~Fixed() 
{}

Fixed& Fixed::operator=(const Fixed& other)
{
    if(this != &other)
    {
        this->setRawBits(other.getRawBits());
    }
    return (*this);
}



void Fixed::setRawBits(int const raw)
{
    this->_value = raw;
}

int Fixed::getRawBits(void) const
{
    return (this->_value);
}



bool Fixed::operator>(const Fixed& other) const
{
    return (this->_value > other.getRawBits());
}

bool Fixed::operator<(const Fixed& other) const
{
    return (this->_value < other.getRawBits());
}

bool Fixed::operator>=(const Fixed& other) const
{
    return (this->_value >= other.getRawBits());
}

bool Fixed::operator<=(const Fixed& other) const
{
    return (this->_value <= other.getRawBits());
}

bool Fixed::operator==(const Fixed& other) const
{
    return (this->_value == other.getRawBits());
}

bool Fixed::operator!=(const Fixed& other) const
{
    return (this->_value != other.getRawBits());
}



Fixed Fixed::operator+(const Fixed& other) const 
{
    Fixed res;
    res.setRawBits(this->getRawBits() + other.getRawBits());
    return (res);
}

Fixed Fixed::operator-(const Fixed& other) const 
{
    Fixed res;
    res.setRawBits(this->getRawBits() - other.getRawBits());
    return (res);
}

Fixed Fixed::operator*(const Fixed& other) const
{
    Fixed result;
    result.setRawBits((this->getRawBits() * other.getRawBits()) >> this->_fractionalBits);
    return result;
}

Fixed Fixed::operator/(const Fixed& other) const
{
    if(other.getRawBits() == 0)
        throw std::logic_error("Division by zero!");
    return Fixed(this->toFloat() / other.toFloat());
}



Fixed& Fixed::operator++(void)
{
    this->setRawBits(this->getRawBits() + 1);
    return (*this);
}

Fixed& Fixed::operator--(void)
{
    this->setRawBits(this->getRawBits() - 1);
    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed cur(*this);
    this->setRawBits(this->getRawBits() + 1);
    return (cur);
}

Fixed Fixed::operator--(int)
{
    Fixed cur(*this);
    this->setRawBits(this->getRawBits() - 1);
    return (cur);
}



float Fixed::toFloat(void) const 
{
    return ((float)this->_value / (float)(1 << Fixed::_fractionalBits));
}

int Fixed::toInt(void) const
{
    return (this->_value >> Fixed::_fractionalBits);
}



Fixed& Fixed::max(Fixed& x, Fixed& y)
{
    return (x > y) ? x : y;
}

Fixed& Fixed::min(Fixed& x, Fixed& y)
{
    return (x < y) ? x : y;
}

const Fixed& Fixed::max(const Fixed& x, const Fixed& y)
{
    return (x > y) ? x : y;
}

const Fixed& Fixed::min(const Fixed& x, const Fixed& y)
{
    return (x < y) ? x : y;
}



std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
    out << fixed.toFloat();
    return (out);
}