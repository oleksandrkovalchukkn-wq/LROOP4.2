//////////////////////////////////////////////////////////////////////////////
// Square.cpp
// реалізація методів класу Square
#include "Square.h"
#include <sstream>
#include <iomanip>

Square::Square(double side) : a(1.0)
{
    if (!setSide(side))
    {
        a = 1.0;
    }
}

Square::~Square()
{}

bool Square::setSide(double side)
{
    if (side <= 0.0)
    {
        cerr << "Error: Square side must be greater than 0!" << endl;
        return false;
    }
    a = side;
    return true;
}

// Площа квадрата: S = a^2
double Square::Area() const
{
    return a * a;
}

// Периметр квадрата: P = 4 * a
double Square::Perimeter() const
{
    return 4.0 * a;
}

string Square::toString() const
{
    stringstream ss;
    ss << fixed << setprecision(2) << "Square (a = " << a << ")";
    return ss.str();
}