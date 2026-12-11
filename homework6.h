#ifndef HOMEWORK6_H
#define HOMEWORK6_H

#include <iostream>
using namespace std;

// 8-6
class Shape
{
public:
    virtual double getArea() = 0;
    virtual double getPerim() = 0;
    virtual ~Shape()
    {
    }
};

class Rectangle : public Shape
{
private:
    double width, height;
public:
    Rectangle(double w, double h)
    {
        width = w;
        height = h;
    }
    double getArea()
    {
        return width * height;
    }
    double getPerim()
    {
        return 2 * (width + height);
    }
};

class Circle : public Shape
{
private:
    double radius;
public:
    Circle(double r)
    {
        radius = r;
    }
    double getArea()
    {
        return 3.1415926 * radius * radius;
    }
    double getPerim()
    {
        return 2 * 3.1415926 * radius;
    }
};

// 8-7
class Point
{
private:
    int x, y;
public:
    Point(int a = 0, int b = 0)
    {
        x = a;
        y = b;
    }
    Point &operator++()
    {
        ++x;
        ++y;
        return *this;
    }
    Point operator++(int)
    {
        Point temp = *this;
        x++;
        y++;
        return temp;
    }
    Point &operator--()
    {
        --x;
        --y;
        return *this;
    }
    Point operator--(int)
    {
        Point temp = *this;
        x--;
        y--;
        return temp;
    }
    void show()
    {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

#endif
