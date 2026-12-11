#ifndef XYZ_H
#define XYZ_H

class X;

class Y
{
public:
    void g(X *p);
};

class X
{
private:
    int i;
public:
    X(int n = 0);
    int getI();
    friend void Y::g(X *p);
    friend class Z;
    friend void h(X *p);
};

class Z
{
public:
    void f(X *p);
};

X::X(int n)
{
    i = n;
}

int X::getI()
{
    return i;
}

void Y::g(X *p)
{
    p->i += 1;
}

void Z::f(X *p)
{
    p->i += 5;
}

void h(X *p)
{
    p->i += 10;
}

#endif
