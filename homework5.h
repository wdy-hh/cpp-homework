#ifndef HOMEWORK5_H
#define HOMEWORK5_H

#include <iostream>
using namespace std;

// 7-5
class Shape
{
public:
    double getArea()
    {
        return 0;
    }
};

class Rectangle : public Shape
{
protected:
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
};

class Square : public Rectangle
{
public:
    Square(double a) : Rectangle(a, a)
    {
    }
};

// 7-11
class BaseClass
{
public:
    void fn1()
    {
        cout << "BaseClass::fn1()" << endl;
    }
    void fn2()
    {
        cout << "BaseClass::fn2()" << endl;
    }
};

class DerivedClass : public BaseClass
{
public:
    void fn1()
    {
        cout << "DerivedClass::fn1()" << endl;
    }
    void fn2()
    {
        cout << "DerivedClass::fn2()" << endl;
    }
};

// 7-15
struct Base1
{
    int x;
};

struct Base2
{
    float y;
};

struct Derived : Base1, Base2
{
};

#endif
