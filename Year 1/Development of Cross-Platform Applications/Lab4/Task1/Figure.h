#ifndef FIGURE_H
#define FIGURE_H

class Figure
{
protected:
    double a;
    double h;

public:
    Figure();
    Figure(double a, double h);
    Figure(const Figure& other);

    double getA() const;
    double getH() const;

    void setA(double a);
    void setH(double h);

    virtual ~Figure() = default;
};

#endif // FIGURE_H
