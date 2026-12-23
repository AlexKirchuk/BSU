#include "Rectangle.h"

#include <QDebug>

QString Rectangle::name = "Rect";

Rectangle::Rectangle()
    : Figure()
{
}

Rectangle::Rectangle(double a, double h)
    : Figure(a, h)
{
}

Rectangle::Rectangle(const Rectangle& other)
    : Figure(other)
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
        << "Name:" << name
        << "\nSquare:" << square()
        << "\nPerimeter:" << perimeter();
}

void Rectangle::move(MyWidget& widget) const
{
    widget.setFigure(a, h, "Rectangle");
    widget.show();
}
