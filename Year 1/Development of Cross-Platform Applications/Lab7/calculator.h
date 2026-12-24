#ifndef CALCULATOR_H
#define CALCULATOR_H

class Calculator
{
public:
    double add(double a, double b);
    double sub(double a, double b);
    double mul(double a, double b);
    double div(double a, double b, bool &ok);
};

#endif // CALCULATOR_H
