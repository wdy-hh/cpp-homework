#include <iostream>
#include <string>
#include "homework4.h"
using namespace std;

int fn1()
{
    int *p = new int(5);
    int a = *p;
    delete p;
    return a;
}

int countLetters(string s)
{
    int sum = 0;
    int n = (int)s.length();
    for (int i = 0; i < n; i++)
    {
        if ((s[i] >= 'a' && s[i] <= 'z') ||
            (s[i] >= 'A' && s[i] <= 'Z'))
            sum++;
    }
    return sum;
}

void reverse(string &s)
{
    if (s.length() <= 1)
        return;
    char ch = s[0];
    s = s.substr(1);
    reverse(s);
    s = s + ch;
}

int main()
{
    int n = 0;
    cout << "请输入题号（17、18、20、21、22、29）：" << endl;
    cin >> n;
    switch (n)
    {
    case 17:
    {
        cout << "6-17 指针初始化" << endl;
        int a = 0;
        int *p = &a;
        *p = 9;
        cout << "the value at p:" << *p << endl;
        break;
    }
    case 18:
    {
        cout << "6-18 释放动态内存" << endl;
        int a = fn1();
        cout << "the value of a is:" << a << endl;
        break;
    }
    case 20:
    {
        cout << "6-20 SimpleCircle类" << endl;
        int r = 0;
        cout << "请输入半径：" << endl;
        cin >> r;
        if (r < 0)
        {
            cout << "半径不能为负数" << endl;
            return 0;
        }
        SimpleCircle a;
        SimpleCircle b(r);
        SimpleCircle c(b);
        cout << "默认半径=" << a.getRadius() << endl;
        cout << "b的半径=" << b.getRadius() << endl;
        cout << "周长=" << b.getLength() << endl;
        cout << "面积=" << b.getArea() << endl;
        cout << "请输入新半径：" << endl;
        cin >> r;
        if (r < 0)
        {
            cout << "半径不能为负数" << endl;
            return 0;
        }
        b.setRadius(r);
        cout << "修改后b的半径=" << b.getRadius() << endl;
        cout << "拷贝对象c的半径=" << c.getRadius() << endl;
        a = b;
        cout << "赋值后a的半径=" << a.getRadius() << endl;
        b.setRadius(0);
        cout << "b改为0后a的半径=" << a.getRadius() << endl;
        break;
    }
    case 21:
    {
        cout << "6-21 统计英文字母" << endl;
        string s;
        cin.get();
        cout << "请输入英文句子：" << endl;
        getline(cin, s);
        cout << "字母个数=" << countLetters(s) << endl;
        break;
    }
    case 22:
    {
        cout << "6-22 递归倒序" << endl;
        string s;
        cin.get();
        cout << "请输入字符串：" << endl;
        getline(cin, s);
        reverse(s);
        cout << "倒序后：" << s << endl;
        break;
    }
    case 29:
    {
        cout << "6-29 不同类型的指针" << endl;
        int arr[] = {1, 2, 3};
        // 课件原程序，用于观察问题
        double *p = reinterpret_cast<double *>(&arr[0]);
        *p = 5;
        cout << "原程序输出：" << arr[0] << " " << arr[1] << " " << arr[2] << endl;
        cout << "sizeof(int)=" << sizeof(int) << endl;
        cout << "sizeof(double)=" << sizeof(double) << endl;
        int a[] = {1, 2, 3};
        int *q = &a[0];
        *q = 5;
        cout << "改正后输出：" << a[0] << " " << a[1] << " " << a[2] << endl;
        break;
    }
    default:
        cout << "题号不对" << endl;
        return 0;
    }
    return 0;
}
