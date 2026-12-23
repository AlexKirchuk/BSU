#include <QApplication>

#include <vector>

#include "Figure.h"
#include "Rectangle.h"
#include "Triangle.h"
#include "MyWidget.h"

int main(int argc, char* argv[])
{
    QApplication app(argc, argv);

    Rectangle rectangle(150, 100);
    Triangle triangle(150, 100);

    std::vector<Figure*> figures =
    {
        &rectangle,
        &triangle
    };

    for (const Figure* figure : figures)
    {
        figure->show();
    }

    Figure::showList();

    MyWidget rectangleWidget;
    MyWidget triangleWidget;

    rectangleWidget.setWindowTitle("Rectangle");
    triangleWidget.setWindowTitle("Triangle");

    rectangle.move(rectangleWidget);
    triangle.move(triangleWidget);

    rectangleWidget.move(200, 200);
    triangleWidget.move(700, 200);

    return app.exec();
}