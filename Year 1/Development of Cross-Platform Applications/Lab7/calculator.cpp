#include "calculator.h"

double Calculator::add(double a, double b)
{ return a + b; }

double Calculator::sub(double a, double b)
{ return a - b; }

double Calculator::mul(double a, double b)
{ return a * b; }

double Calculator::div(double a, double b, bool &ok)
{
    if (b == 0.0)
    {
        ok = false;
        return 0.0;
    }
    ok = true;
    return a / b;
}
