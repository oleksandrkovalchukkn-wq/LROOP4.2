//////////////////////////////////////////////////////////////////////////////
// Square.h
// [УМОВА ЛР 4.2]: клас Square реалізує інтерфейс IFigure та зберігає сторону a
#pragma once
#include "IFigure.h"
#include <iostream>

class Square : public IFigure
{
private:
    double a; // довжина сторони квадрата

public:
    Square(double side = 1.0);
    ~Square() override;

    double getSide() const { return a; }
    bool setSide(double side);

    // Реалізація методів інтерфейсу IFigure
    double Area() const override;
    double Perimeter() const override;
    string toString() const override;
};