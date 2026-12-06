//////////////////////////////////////////////////////////////////////////////
// IFigure.h
// [УМОВА ЛР 4.2]: інтерфейс IFigure – клас БЕЗ полів даних,
// усі методи якого є чистими віртуальними (абстрактними, = 0).
#pragma once
#include <string>

using namespace std;

constexpr double PI = 3.14159265358979323846;

class IFigure
{
public:
    // Порожній віртуальний деструктор для коректного видалення об'єктів через IFigure*
    virtual ~IFigure() = default;

    // [УМОВА ЛР 4.2 / ВАРІАНТУ 18]: усі методи інтерфейсу – чисті віртуальні (= 0)
    virtual double Area() const = 0;      // обчислення площі фігури
    virtual double Perimeter() const = 0; // обчислення периметра фігури
    virtual string toString() const = 0;  // текстовий опис параметрів фігури
};