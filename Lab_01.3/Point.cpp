#include "Point.h"
#include <iostream>
#include <cmath>
#include <sstream>

using namespace std;

bool Point::SetX(double value)
{
    if (fabs(value) <= 100)
    {
        x = value;
        return true;
    }
    else
    {
        x = 0;
        return false;
    }
}

bool Point::SetY(double value)
{
    if (fabs(value) <= 100)
    {
        y = value;
        return true;
    }
    else
    {
        y = 0;
        return false;
    }
}

bool Point::Init(double x, double y)
{
    return SetX(x) && SetY(y); 
}

void Point::Read()
{
    double vx, vy;
    do
    {
        cout << "Input Point coordinates:" << endl;
        cout << "  x = "; cin >> vx;
        cout << "  y = "; cin >> vy;
    } while (!Init(vx, vy)); 
}

void Point::Display() const
{
    cout << toString() << endl;
}

string Point::toString() const
{
    stringstream sout;
    sout << "Point(" << x << ", " << y << ")";
    return sout.str(); 
}


double Point::DistanceToOrigin() const
{
    return sqrt(x * x + y * y);
}

void Point::ToPolar(double& r, double& phi) const
{
    r = DistanceToOrigin(); // Радіус - відстань до початку координат
    phi = atan2(y, x);      // Кут у радіанах
}

bool Point::IsEqual(const Point& other) const
{
    return (x == other.x && y == other.y);
}

bool Point::IsNotEqual(const Point& other) const
{
    return !IsEqual(other); 
}