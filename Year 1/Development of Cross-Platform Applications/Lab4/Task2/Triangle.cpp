#include "Triangle.h"
#include "MyWidget.h"

#include <QDebug>
#include <cmath>

QString Triangle::name = "Triangle";

Triangle::Triangle(double a, double h)
    : Figure(a, h)
{
}

double Triangle::square() const
{
    return a * h / 2;
}

double Triangle::perimeter() const
{
    return a + 2 * std::sqrt(a * a / 4 + h * h);
}

void Triangle::show() const
{
    qDebug().noquote()
        << name
        << "\nA:" << a
        << "\nH:" << h
        << "\nSquare:" << square()
        << "\nPerimeter:" << perimeter();
}

void Triangle::draw(MyWidget& widget) const
{
    widget.setFigure(a, h, name);
    widget.show();
}