#include <iostream>
#include "homework3.h"
using namespace std;

int x = 5, y = 7;

void myFunction()
{
    int y = 10;
    cout << "x from myFunction" << x << endl;
    cout << "y from myFunction" << y << endl << endl;
}

int main()
{
    int n = 0;
    cout << "请输入题号（3、7、13）：" << endl;
    cin >> n;
    switch (n)
    {
    case 3:
    {
        cout << "x from main" << x << endl;
        cout << "y from main" << y << endl;
        myFunction();
        cout << "Back from myFunction!" << endl << endl;
        cout << "x from main" << x << endl;
        cout << "y from main" << y << endl;
        break;
    }
    case 7:
    {
        cout << "初始猫的数量：" << Cat::getNumOfCats() << endl;
        {
            Cat a;
            cout << "创建a后：" << Cat::getNumOfCats() << endl;
            {
                Cat b, c;
                cout << "创建b、c后：" << Cat::getNumOfCats() << endl;
                cout << "通过a调用：" << a.getNumOfCats() << endl;
            }
            cout << "b、c销毁后：" << Cat::getNumOfCats() << endl;
        }
        cout << "a销毁后：" << Cat::getNumOfCats() << endl;
        break;
    }
    case 13:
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
        break;
    }
    default:
        cout << "题号不对" << endl;
        return 0;
    }
    return 0;
}
