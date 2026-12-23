#include "Figure.h"
#include "MyWidget.h"

#include <QDebug>

int Figure::count = 0;
QString Figure::next;

Figure::Figure(double a, double h)
    : a(a), h(h)
{
    ++count;

    next += QString("Figure %1: a = %2, h = %3\n")
                .arg(count)
                .arg(a)
                .arg(h);
}

void Figure::move(MyWidget& widget) const
{
    draw(widget);
}

void Figure::showList()
{
    qDebug().noquote() << next;
}