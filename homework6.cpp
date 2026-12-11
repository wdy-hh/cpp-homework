#include <iostream>
#include "homework6.h"
using namespace std;

int main()
{
    int n = 0;
    cout << "请输入题号（6、7）：" << endl;
    cin >> n;
    switch (n)
    {
    case 6:
    {
        cout << "8-6 抽象类和图形计算" << endl;
        double w, h, r;
        cout << "请输入矩形的长和宽：" << endl;
        cin >> w >> h;
        cout << "请输入圆的半径：" << endl;
        cin >> r;
        if (w < 0 || h < 0 || r < 0)
        {
            cout << "长度不能为负数" << endl;
            return 0;
        }
        Rectangle a(w, h);
        Circle b(r);
        Shape *p = &a;
        cout << "矩形面积=" << p->getArea() << endl;
        cout << "矩形周长=" << p->getPerim() << endl;
        p = &b;
        cout << "圆面积=" << p->getArea() << endl;
        cout << "圆周长=" << p->getPerim() << endl;
        break;
    }
    case 7:
    {
        cout << "8-7 Point的自增和自减" << endl;
        int x, y;
        cout << "请输入点的两个坐标：" << endl;
        cin >> x >> y;
        Point p(x, y), temp;
        cout << "原坐标：";
        p.show();
        temp = ++p;
        cout << "++p返回：";
        temp.show();
        cout << "现在p：";
        p.show();
        temp = p++;
        cout << "p++返回：";
        temp.show();
        cout << "现在p：";
        p.show();
        temp = --p;
        cout << "--p返回：";
        temp.show();
        cout << "现在p：";
        p.show();
        temp = p--;
        cout << "p--返回：";
        temp.show();
        cout << "现在p：";
        p.show();
        break;
    }
    default:
        cout << "题号不对" << endl;
    }
    return 0;
}
