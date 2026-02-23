#pragma once
#include <string>

using namespace std;

class Point
{
private:
    double x, y;

public:
    double GetX() const { return x; }
    double GetY() const { return y; }

    bool SetX(double value);
    bool SetY(double value);

    bool Init(double x, double y);
    void Read();
    void Display() const;
    string toString() const; 

    double DistanceToOrigin() const;                  // Відстань до початку координат
    void ToPolar(double& r, double& phi) const;       // Перетворення у полярні координати
    bool IsEqual(const Point& other) const;           // Порівняння на рівність
    bool IsNotEqual(const Point& other) const;        // Порівняння на нерівність
}; 
