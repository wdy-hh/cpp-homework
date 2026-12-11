#include <iostream>
#include "xyz.h"
using namespace std;

int main()
{
    X a(0);
    Y b;
    Z c;
    cout << "初始i=" << a.getI() << endl;
    b.g(&a);
    cout << "调用g后i=" << a.getI() << endl;
    c.f(&a);
    cout << "调用f后i=" << a.getI() << endl;
    h(&a);
    cout << "调用h后i=" << a.getI() << endl;
    return 0;
}
