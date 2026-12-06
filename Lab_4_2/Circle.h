//////////////////////////////////////////////////////////////////////////////
// Circle.h
// [УМОВА ЛР 4.2]: клас Circle реалізує інтерфейс IFigure та зберігає власне поле r
#pragma once
#include "IFigure.h"
#include <iostream>

class Circle : public IFigure
{
private:
    double r; // радіус кола (власне поле класу, бо інтерфейс полів не має)

public:
    Circle(double radius = 1.0);
    ~Circle() override;

    double getRadius() const { return r; }
    bool setRadius(double radius);

    // Реалізація всіх абстрактних методів інтерфейсу IFigure
    double Area() const override;
    double Perimeter() const override;
    string toString() const override;
};