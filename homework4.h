#ifndef HOMEWORK4_H
#define HOMEWORK4_H

class SimpleCircle
{
private:
    int *itsRadius;
public:
    SimpleCircle(int r = 1);
    SimpleCircle(const SimpleCircle &c);
    SimpleCircle &operator=(const SimpleCircle &c);
    ~SimpleCircle();
    int getRadius();
    void setRadius(int r);
    double getArea();
    double getLength();
};

SimpleCircle::SimpleCircle(int r)
{
    itsRadius = new int(r);
}

SimpleCircle::SimpleCircle(const SimpleCircle &c)
{
    itsRadius = new int(*c.itsRadius);
}

SimpleCircle &SimpleCircle::operator=(const SimpleCircle &c)
{
    *itsRadius = *c.itsRadius;
    return *this;
}

SimpleCircle::~SimpleCircle()
{
    delete itsRadius;
}

int SimpleCircle::getRadius()
{
    return *itsRadius;
}

void SimpleCircle::setRadius(int r)
{
    *itsRadius = r;
}

double SimpleCircle::getArea()
{
    return 3.14159 * (*itsRadius) * (*itsRadius);
}

double SimpleCircle::getLength()
{
    return 2 * 3.14159 * (*itsRadius);
}

#endif
