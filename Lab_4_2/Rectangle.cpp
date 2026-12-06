//////////////////////////////////////////////////////////////////////////////
// Rectangle.cpp
// реалізація методів класу Rectangle
#include "Rectangle.h"
#include <sstream>
#include <iomanip>

Rectangle::Rectangle(double width, double height) : a(1.0), b(1.0)
{
    if (!setA(width)) a = 1.0;
    if (!setB(height)) b = 1.0;
}

Rectangle::~Rectangle()
{}

bool Rectangle::setA(double val)
{
    if (val <= 0.0)
    {
        cerr << "Error: Rectangle width 'a' must be greater than 0!" << endl;
        return false;
    }
    a = val;
    return true;
}

bool Rectangle::setB(double val)
{
    if (val <= 0.0)
    {
        cerr << "Error: Rectangle height 'b' must be greater than 0!" << endl;
        return false;
    }
    b = val;
    return true;
}

// Площа прямокутника: S = a * b
double Rectangle::Area() const
{
    return a * b;
}

// Периметр прямокутника: P = 2 * (a + b)
double Rectangle::Perimeter() const
{
    return 2.0 * (a + b);
}

string Rectangle::toString() const
{
    stringstream ss;
    ss << fixed << setprecision(2) << "Rectangle (a = " << a << ", b = " << b << ")";
    return ss.str();
}