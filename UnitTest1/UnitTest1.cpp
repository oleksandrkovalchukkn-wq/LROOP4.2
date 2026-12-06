//////////////////////////////////////////////////////////////////////////////
// UnitTest.cpp
// модульні тести для ЛР № 4.2 (Варіант 18 – Інтерфейси та RTTI)
#include "pch.h"
#include "CppUnitTest.h"
#include <typeinfo>
#include "../Lab_4_2/IFigure.h"
#include "../Lab_4_2/Circle.h"
#include "../Lab_4_2/Circle.cpp"
#include "../Lab_4_2/Ellipse.h"
#include "../Lab_4_2/Ellipse.cpp"
#include "../Lab_4_2/Square.h"
#include "../Lab_4_2/Square.cpp"
#include "../Lab_4_2/Rectangle.h"
#include "../Lab_4_2/Rectangle.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab42
{
    TEST_CLASS(UnitTestLab42)
    {
    public:
        // Тестування поліморфних обчислень через масив вказівників на інтерфейс IFigure*
        TEST_METHOD(TestInterfacePolymorphism)
        {
            IFigure* arr[4];
            arr[0] = new Circle(3.0);          // S = 9*PI, P = 6*PI
            arr[1] = new Ellipse(5.0, 2.0);    // S = 10*PI
            arr[2] = new Square(4.0);          // S = 16, P = 16
            arr[3] = new Rectangle(3.0, 8.0);  // S = 24, P = 22

            Assert::AreEqual(PI * 9.0, arr[0]->Area(), 0.0001);
            Assert::AreEqual(PI * 6.0, arr[0]->Perimeter(), 0.0001);
            Assert::AreEqual(PI * 10.0, arr[1]->Area(), 0.0001);
            Assert::AreEqual(16.0, arr[2]->Area(), 0.0001);
            Assert::AreEqual(16.0, arr[2]->Perimeter(), 0.0001);
            Assert::AreEqual(24.0, arr[3]->Area(), 0.0001);
            Assert::AreEqual(22.0, arr[3]->Perimeter(), 0.0001);

            for (int i = 0; i < 4; i++)
                delete arr[i];
        }

        // Тестування RTTI (typeid та dynamic_cast) для інтерфейсу IFigure
        TEST_METHOD(TestInterfaceRTTI)
        {
            IFigure* f1 = new Ellipse(4.0, 2.0);
            IFigure* f2 = new Square(6.0);

            Assert::IsTrue(typeid(*f1) == typeid(Ellipse));
            Assert::IsTrue(typeid(*f2) == typeid(Square));
            Assert::IsTrue(dynamic_cast<Ellipse*>(f1) != nullptr);
            Assert::IsTrue(dynamic_cast<Circle*>(f1) == nullptr);

            // Інтерфейс IFigure не містить полів даних, тому його розмір дорівнює розміру vptr
            Assert::AreEqual(sizeof(void*), sizeof(IFigure));

            delete f1;
            delete f2;
        }
    };
}