#ifndef MYWIDGET_H
#define MYWIDGET_H

#include <QWidget>
#include <QString>

class MyWidget : public QWidget
{
    Q_OBJECT

private:
    double a;
    double h;
    QString name;

protected:
    void paintEvent(QPaintEvent* event) override;

public:
    explicit MyWidget(QWidget* parent = nullptr);

    void setFigure(double a, double h, const QString& name);
};

#endif // MYWIDGET_H
