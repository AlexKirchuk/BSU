#include "MyWidget.h"

#include <QPainter>

MyWidget::MyWidget(QWidget* parent)
    : QWidget(parent), a(0), h(0)
{
    setWindowTitle("Figure Viewer");
    resize(1000, 500);
}

void MyWidget::setFigure(double a, double h, const QString& name)
{
    this->a = a;
    this->h = h;
    this->name = name;

    update();
}

void MyWidget::paintEvent(QPaintEvent* event)
{
    Q_UNUSED(event);

    QPainter painter(this);

    if (name == "Rectangle")
    {
        painter.setBrush(Qt::blue);
        painter.drawRect(10, 10, 10 * a, 10 * h);
    }
    else if (name == "Isosceles Triangle")
    {
        painter.setPen(Qt::red);

        painter.drawLine(10, 10, 10 * a, 10);
        painter.drawLine(10, 10, 10 * (a / 2), 10 * h);
        painter.drawLine(10 * a, 10, 10 * (a / 2), 10 * h);
    }
    else if (name == "Right Triangle")
    {
        painter.setPen(Qt::green);

        painter.drawLine(10, 10, 10 * a, 10);
        painter.drawLine(10, 10, 10, 10 * h);
        painter.drawLine(10 * a, 10, 10, 10 * h);
    }
}
