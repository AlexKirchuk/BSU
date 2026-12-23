#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Figure.h"

class Triangle : public Figure
{
private:
    static QString name;

public:
    Triangle(double a, double h);

    double square() const override;
    double perimeter() const override;

    void show() const override;
    void draw(MyWidget& widget) const override;
};

#endif