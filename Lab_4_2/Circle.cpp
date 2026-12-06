//////////////////////////////////////////////////////////////////////////////
// Circle.cpp
// реалізація методів класу Circle
#include "Circle.h"
#include <sstream>
#include <iomanip>

Circle::Circle(double radius) : r(1.0)
{
    if (!setRadius(radius))
    {
        r = 1.0;
    }
}

Circle::~Circle()
{}

bool Circle::setRadius(double radius)
{
    if (radius <= 0.0)
    {
        cerr << "Error: Circle radius must be greater than 0!" << endl;
        return false;
    }
    r = radius;
    return true;
}

// Площа кола: S = PI * r^2
double Circle::Area() const
{
    return PI * r * r;
}

// Периметр (довжина кола): P = 2 * PI * r
double Circle::Perimeter() const
{
    return 2.0 * PI * r;
}

string Circle::toString() const
{
    stringstream ss;
    ss << fixed << setprecision(2) << "Circle (r = " << r << ")";
    return ss.str();
}