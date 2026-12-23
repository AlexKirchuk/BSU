#include "Rectangle.h"
#include "MyWidget.h"

#include <QDebug>

QString Rectangle::name = "Rectangle";

Rectangle::Rectangle(double a, double h)
    : Figure(a, h)
{
}

double Rectangle::square() const
{
    return a * h;
}

double Rectangle::perimeter() const
{
    return 2 * (a + h);
}

void Rectangle::show() const
{
    qDebug().noquote()
        << name
        << "\nA:" << a
        << "\nH:" << h
        << "\nSquare:" << square()
        << "\nPerimeter:" << perimeter();
}

void Rectangle::draw(MyWidget& widget) const
{
    widget.setFigure(a, h, name);
    widget.show();
}