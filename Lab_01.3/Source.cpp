#include <iostream>
#include "Point.h"

using namespace std;

int main()
{
    // Спосіб 1: Створення порожнього об'єкта та введення з клавіатури
    Point p1;
    p1.Read();
    cout << "p1: ";
    p1.Display();

    cout << "Distance to origin (p1): " << p1.DistanceToOrigin() << endl;

    double radius, angle;
    p1.ToPolar(radius, angle);
    cout << "Polar coordinates (p1): r = " << radius << ", phi = " << angle << " rad" << endl << endl;

    // Спосіб 2: Створення об'єкта через Init
    Point p2;
    p2.Init(3, 4);
    cout << "p2: ";
    p2.Display();

    // Перевірка порівняння
    if (p1.IsEqual(p2))
        cout << "Points p1 and p2 are EQUAL." << endl;
    if (p1.IsNotEqual(p2))
        cout << "Points p1 and p2 are NOT equal." << endl;
    cout << endl;

    // Спосіб 3: Створення масиву об'єктів
    cout << "--- Array of objects ---" << endl;
    Point arr[2];
    arr[0].Init(10, -5);
    arr[1].Init(0, 0);

    for (int i = 0; i < 2; i++)
    {
        cout << "arr[" << i << "]: ";
        arr[i].Display();
    }

    return 0;
}