//////////////////////////////////////////////////////////////////////////////
// Ellipse.cpp
// реалізація методів класу Ellipse
#include "Ellipse.h"
#include <sstream>
#include <iomanip>
#include <cmath>

Ellipse::Ellipse(double aVal, double bVal) : a(1.0), b(1.0)
{
    if (!setA(aVal)) a = 1.0;
    if (!setB(bVal)) b = 1.0;
}

Ellipse::~Ellipse()
{}

bool Ellipse::setA(double val)
{
    if (val <= 0.0)
    {
        cerr << "Error: Semi-axis 'a' must be greater than 0!" << endl;
        return false;
    }
    a = val;
    return true;
}

bool Ellipse::setB(double val)
{
    if (val <= 0.0)
    {
        cerr << "Error: Semi-axis 'b' must be greater than 0!" << endl;
        return false;
    }
    b = val;
    return true;
}

// Площа еліпса: S = PI * a * b
double Ellipse::Area() const
{
    return PI * a * b;
}

// Периметр еліпса за наближеною формулою Рамануджана
double Ellipse::Perimeter() const
{
    return PI * (3.0 * (a + b) - sqrt((3.0 * a + b) * (a + 3.0 * b)));
}

string Ellipse::toString() const
{
    stringstream ss;
    ss << fixed << setprecision(2) << "Ellipse (a = " << a << ", b = " << b << ")";
    return ss.str();
}