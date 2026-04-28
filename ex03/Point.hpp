#ifndef POINT_HPP
#define POINT_HPP

#include <iostream>
#include "Fixed.hpp"


class Point
{
    private:
        Fixed const xCoord;
        Fixed  const yCoord;
    public:
        Point();
        Point(const Point& other);
        Point&  operator=(const Point& other); 
        ~Point();
        
        Point(float const _x, float const _y);


        Fixed  getX() const;
        Fixed   getY() const;
};


bool bsp(Point const a, Point const b, Point const c, Point const point);
#endif  