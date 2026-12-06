//////////////////////////////////////////////////////////////////////////////
// Ellipse.h
// [УМОВА ЛР 4.2]: клас Ellipse реалізує інтерфейс IFigure та зберігає обидві півосі a і b
#pragma once
#include "IFigure.h"
#include <iostream>

class Ellipse : public IFigure
{
private:
    double a; // перша піввісь еліпса
    double b; // друга піввісь еліпса

public:
    Ellipse(double aVal = 1.0, double bVal = 1.0);
    ~Ellipse() override;

    double getA() const { return a; }
    double getB() const { return b; }
    bool setA(double val);
    bool setB(double val);

    // Реалізація методів інтерфейсу IFigure
    double Area() const override;
    double Perimeter() const override;
    string toString() const override;
};