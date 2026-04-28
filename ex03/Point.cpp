#include "Fixed.hpp"
#include "Point.hpp"



Point::Point() : xCoord(0) , yCoord(0) {} ;

Point::Point(const Point& other) : xCoord(other.xCoord), yCoord(other.yCoord){};
Point&  Point::operator=(const Point& other) 
{
    (void)other;
    return (*this);
};

Point::~Point() {};



Point::Point(const  float _x, const float  _y) : xCoord(_x) , yCoord(_y) {};


Fixed   Point::getX()const
{
    return (this->xCoord);
}

Fixed   Point::getY() const
{
    return (this->yCoord);
};
