#include "MyWidget.h"

#include <QPainter>
#include <QPaintEvent>
#include <algorithm>

MyWidget::MyWidget(QWidget* parent)
    : QWidget(parent), a(0), h(0)
{
    setMinimumSize(450, 450);
    setWindowTitle("Figure Viewer");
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

    painter.setRenderHint(QPainter::Antialiasing);

    painter.fillRect(rect(), Qt::white);

    if (a <= 0 || h <= 0)
    {
        return;
    }

    const double scale = std::min(
        (width() - 80.0) / a,
        (height() - 100.0) / h
    );

    const double scaledA = a * scale;
    const double scaledH = h * scale;

    const double centerX = width() / 2.0;
    const double centerY = height() / 2.0;

    const double left = centerX - scaledA / 2.0;
    const double top = centerY - scaledH / 2.0;

    if (name == "Rectangle")
    {
        painter.setBrush(Qt::blue);
        painter.setPen(Qt::black);

        painter.drawRect(
            static_cast<int>(left),
            static_cast<int>(top),
            static_cast<int>(scaledA),
            static_cast<int>(scaledH)
        );
    }
    else if (name == "Triangle")
    {
        QPolygon polygon;

        polygon << QPoint(
            static_cast<int>(centerX),
            static_cast<int>(top)
        );

        polygon << QPoint(
            static_cast<int>(left),
            static_cast<int>(top + scaledH)
        );

        polygon << QPoint(
            static_cast<int>(left + scaledA),
            static_cast<int>(top + scaledH)
        );

        painter.setBrush(Qt::red);
        painter.setPen(Qt::black);

        painter.drawPolygon(polygon);
    }
}