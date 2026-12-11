#include <iostream>
#include "homework5.h"
using namespace std;

int main()
{
    int n = 0;
    cout << "请输入题号（5、11、15）：" << endl;
    cin >> n;
    switch (n)
    {
    case 5:
    {
        cout << "7-5 图形的面积" << endl;
        double w, h, r, a;
        cout << "请输入矩形的长和宽：" << endl;
        cin >> w >> h;
        cout << "请输入圆的半径和正方形的边长：" << endl;
        cin >> r >> a;
        if (w < 0 || h < 0 || r < 0 || a < 0)
        {
            cout << "长度不能为负数" << endl;
            return 0;
        }
        Rectangle rect(w, h);
        Circle circle(r);
        Square square(a);
        cout << "矩形面积=" << rect.getArea() << endl;
        cout << "圆面积=" << circle.getArea() << endl;
        cout << "正方形面积=" << square.getArea() << endl;
        break;
    }
    case 11:
    {
        cout << "7-11 同名成员函数" << endl;
        DerivedClass d;
        BaseClass *p = &d;
        DerivedClass *q = &d;
        cout << "通过派生类对象调用：" << endl;
        d.fn1();
        d.fn2();
        cout << "通过基类指针调用：" << endl;
        p->fn1();
        p->fn2();
        cout << "通过派生类指针调用：" << endl;
        q->fn1();
        q->fn2();
        break;
    }
    case 15:
    {
        cout << "7-15 多继承中的指针转换" << endl;
        Derived *pd = new Derived;
        pd->x = 1;
        pd->y = 2.0f;
        void *pv = pd;
        Derived *p = (Derived *)pv;
        Base2 *pb = p;
        cout << "pd->y=" << pd->y << endl;
        cout << "pb->y=" << pb->y << endl;
        delete pd;
        break;
    }
    default:
        cout << "题号不对" << endl;
    }
    return 0;
}
