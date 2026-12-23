#include "Triangle.h"

#include <QDebug>
#include <cmath>

QString Triangle::name = "Trian";

Triangle::Triangle()
    : Figure()
{
}

Triangle::Triangle(double a, double h)
    : Figure(a, h)
{
}

Triangle::Triangle(const Triangle& other)
    : Figure(other)
{
}

double Triangle::square() const
{
    return (a * h) / 2;
}

double Triangle::perimeterIfIsosceles() const
{
    return a + 2 * std::sqrt(a * a / 4 + h * h);
}

double Triangle::perimeterIfRight() const
{
    return a + h + std::sqrt(a * a + h * h);
}

void Triangle::show() const
{
    qDebug().noquote()
        << "Name:" << name
        << "\nSquare:" << square()
        << "\nPerimeter if isosceles:" << perimeterIfIsosceles()
        << "\nPerimeter if right:" << perimeterIfRight();
}

void Triangle::moveIfIsosceles(MyWidget& widget) const
{
    widget.setFigure(a, h, "Isosceles Triangle");
    widget.show();
}

void Triangle::moveIfRight(MyWidget& widget) const
{
    widget.setFigure(a, h, "Right Triangle");
    widget.show();
}
