#ifndef FIGURE_H
#define FIGURE_H

#include <QString>

class MyWidget;

class Figure
{
protected:
    double a;
    double h;

    static int count;
    static QString next;

public:
    Figure(double a, double h);
    virtual ~Figure() = default;

    virtual double square() const = 0;
    virtual double perimeter() const = 0;
    virtual void show() const = 0;
    virtual void draw(MyWidget& widget) const = 0;

    void move(MyWidget& widget) const;

    static void showList();
};

#endif