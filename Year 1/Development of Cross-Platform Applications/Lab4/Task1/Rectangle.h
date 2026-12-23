#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Figure.h"
#include "MyWidget.h"

#include <QString>

class Rectangle : public Figure
{
public:
    static QString name;

    Rectangle();
    Rectangle(double a, double h);
    Rectangle(const Rectangle& other);

    double square() const;
    double perimeter() const;

    void show() const;
    void move(MyWidget& widget) const;
};

#endif // RECTANGLE_H
