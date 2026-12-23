#include "Figure.h"

Figure::Figure()
    : a(0), h(0)
{
}

Figure::Figure(double a, double h)
    : a(a), h(h)
{
}

Figure::Figure(const Figure& other)
    : a(other.a), h(other.h)
{
}

double Figure::getA() const
{
    return a;
}

double Figure::getH() const
{
    return h;
}

void Figure::setA(double a)
{
    this->a = a;
}

void Figure::setH(double h)
{
    this->h = h;
}
