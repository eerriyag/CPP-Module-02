#include "Point.hpp"

Fixed   area(Point const a,  Point const b , Point const  c)
{
    Fixed   resArea = (a.getX() * (b.getY() - c.getY()) +
                   b.getX() * (c.getY() - a.getY()) +
                   c.getX() * (a.getY() - b.getY())) / Fixed(2.0f);

    return (resArea < 0) ? resArea * Fixed(-1) : resArea;
};

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    Fixed A = area(a, b, c);
    Fixed A1 = area(point, a, b);
    Fixed A2 = area(point, b, c);
    Fixed A3 = area(point, c, a);

    if(A1 == Fixed(0) || A2 == Fixed(0) || A3 == Fixed(0)) return false;

    return (A1 + A2 + A3 == A);
}
