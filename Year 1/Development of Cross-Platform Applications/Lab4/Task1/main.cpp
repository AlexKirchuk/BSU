
#include <QApplication>

#include "Rectangle.h"
#include "Triangle.h"
#include "MyWidget.h"

int main(int argc, char* argv[])
{
    QApplication app(argc, argv);

    MyWidget widget;

    Rectangle rectangle(50, 20);
    Triangle triangle(40, 30);

    rectangle.show();
    triangle.show();

    // rectangle.move(widget);
    // triangle.moveIfIsosceles(widget);

    triangle.moveIfRight(widget);

    return app.exec();
}
