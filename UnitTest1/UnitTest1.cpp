#include "pch.h"
#include "CppUnitTest.h"
#include <cmath> 
#include "../Lab_01.3/Point.h"



using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        // Тест 1: Перевірка правильної ініціалізації
        TEST_METHOD(Test_Valid_Init)
        {
            Point p;
            bool result = p.Init(3.0, 4.0);

            Assert::IsTrue(result, L"Init мав повернути true для допустимих значень (<= 100)");
            Assert::AreEqual(3.0, p.GetX(), 0.0001, L"Координата X не збереглася");
            Assert::AreEqual(4.0, p.GetY(), 0.0001, L"Координата Y не збереглася");
        }

        // Тест 2: Перевірка захисту від занадто великих чисел (> 100 за модулем)
        TEST_METHOD(Test_Invalid_Init)
        {
            Point p;
            bool result = p.Init(105.0, -200.0);

            Assert::IsFalse(result, L"Init мав повернути false для значень > 100 за модулем");
            Assert::AreEqual(0.0, p.GetX(), 0.0001, L"Неправильний X мав стати 0");
            Assert::AreEqual(0.0, p.GetY(), 0.0001, L"Неправильний Y мав стати 0");
        }

        // Тест 3: Перевірка відстані до початку координат (Варіант 15)
        TEST_METHOD(Test_DistanceToOrigin)
        {
            Point p;
            p.Init(3.0, 4.0); 

            double expected = 5.0;
            double actual = p.DistanceToOrigin();

            Assert::AreEqual(expected, actual, 0.0001, L"Відстань обчислена неправильно!");
        }

        // Тест 5: Перевірка порівняння точок на рівність та нерівність (Варіант 15)
        TEST_METHOD(Test_Equality_And_Inequality)
        {
            Point p1, p2, p3;
            p1.Init(10.5, -5.0);
            p2.Init(10.5, -5.0); 
            p3.Init(0.0, 0.0);  

            // метод IsEqual
            Assert::IsTrue(p1.IsEqual(p2), L"Точки p1 та p2 мають бути рівними");
            Assert::IsFalse(p1.IsEqual(p3), L"Точки p1 та p3 НЕ мають бути рівними");

            // метод IsNotEqual
            Assert::IsTrue(p1.IsNotEqual(p3), L"Метод IsNotEqual мав повернути true для різних точок");
            Assert::IsFalse(p1.IsNotEqual(p2), L"Метод IsNotEqual мав повернути false для однакових точок");
        }
    };
}