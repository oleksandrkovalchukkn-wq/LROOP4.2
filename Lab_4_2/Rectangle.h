//////////////////////////////////////////////////////////////////////////////
// Rectangle.h
// [УМОВА ЛР 4.2]: клас Rectangle реалізує інтерфейс IFigure та зберігає сторони a і b
#pragma once
#include "IFigure.h"
#include <iostream>

class Rectangle : public IFigure
{
private:
    double a; // ширина прямокутника
    double b; // висота прямокутника

public:
    Rectangle(double width = 1.0, double height = 1.0);
    ~Rectangle() override;

    double getA() const { return a; }
    double getB() const { return b; }
    bool setA(double val);
    bool setB(double val);

    // Реалізація методів інтерфейсу IFigure
    double Area() const override;
    double Perimeter() const override;
    string toString() const override;
};