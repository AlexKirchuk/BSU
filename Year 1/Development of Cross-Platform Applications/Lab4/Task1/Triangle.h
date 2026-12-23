#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Figure.h"
#include "MyWidget.h"

#include <QString>

class Triangle : public Figure
{
public:
    static QString name;

    Triangle();
    Triangle(double a, double h);
    Triangle(const Triangle& other);

    double square() const;
    double perimeterIfIsosceles() const;
    double perimeterIfRight() const;

    void show() const;

    void moveIfIsosceles(MyWidget& widget) const;
    void moveIfRight(MyWidget& widget) const;
};

#endif // TRIANGLE_H
