#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Figure.h"

class Rectangle : public Figure
{
private:
    static QString name;

public:
    Rectangle(double a, double h);

    double square() const override;
    double perimeter() const override;

    void show() const override;
    void draw(MyWidget& widget) const override;
};

#endif