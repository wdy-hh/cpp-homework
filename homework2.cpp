/*
 * 高级语言程序设计 第 3 讲：函数编程练习
 *
 * 包含教材习题：
 *   3-7  两个 unsigned short 数相除
 *   3-9  判断质数
 *   3-10 求最大公约数和最小公倍数
 *   3-13 递归求 Fibonacci 数列
 *   3-15 递归求幂（整型/实型重载）
 *
 * 运行后通过菜单选择题目，输入 0 退出。
 */
#include <iostream>
#include <iomanip>
#include <limits>
#include <string>

using namespace std;

/* ------------------------- 公共输入函数 ------------------------- */

void clearInput()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

bool readInt(const string &prompt, int &value)
{
    cout << prompt;
    if (cin >> value) {
        return true;
    }

    cout << "输入无效，请输入一个整数。\n";
    clearInput();
    return false;
}

bool readDouble(const string &prompt, double &value)
{
    cout << prompt;
    if (cin >> value) {
        return true;
    }

    cout << "输入无效，请输入一个实数。\n";
    clearInput();
    return false;
}

/* --------------------------- 3-7 题 --------------------------- */

/*
 * 参数为两个 unsigned short int，返回 short int。
 * 第二个参数为 0 时返回 -1。
 */
short int divideUnsigned(unsigned short int a, unsigned short int b)
{
    if (b == 0) {
        return -1;
    }
    return static_cast<short int>(a / b);
}

void exercise37()
{
    int first = 0, second = 0;

    cout << "\n[3-7] 两个 unsigned short 数相除\n";
    if (!readInt("请输入第一个数（0~65535）：", first)
        || !readInt("请输入第二个数（0~65535）：", second)) {
        return;
    }

    if (first < 0 || first > 65535 || second < 0 || second > 65535) {
        cout << "输入超出 unsigned short 的范围（0~65535）。\n";
        return;
    }

    unsigned short int a = static_cast<unsigned short int>(first);
    unsigned short int b = static_cast<unsigned short int>(second);
    short int result = divideUnsigned(a, b);

    if (b == 0) {
        cout << "第二个参数为 0，函数返回 -1。\n";
    } else {
        cout << a << " / " << b << " = " << result
             << "（返回类型为 short int）\n";
    }
}

/* --------------------------- 3-9 题 --------------------------- */

bool isPrime(int n)
{
    if (n < 2) {
        return false;
    }
    if (n == 2) {
        return true;
    }
    if (n % 2 == 0) {
        return false;
    }

    for (int i = 3; i <= n / i; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

void exercise39()
{
    int n;

    cout << "\n[3-9] 判断质数\n";
    if (!readInt("请输入一个整数：", n)) {
        return;
    }

    if (isPrime(n)) {
        cout << n << " 是质数。\n";
    } else {
        cout << n << " 不是质数。\n";
    }
}

/* -------------------------- 3-10 题 -------------------------- */

/*
 * 通过引用参数同时返回最大公约数和最小公倍数。
 * 负数按绝对值处理；任一数为 0 时，最小公倍数为 0。
 */
void getGcdAndLcm(int a, int b, long long &gcdValue, long long &lcmValue)
{
    long long x = (a < 0) ? -static_cast<long long>(a) : a;
    long long y = (b < 0) ? -static_cast<long long>(b) : b;
    long long x0 = x;
    long long y0 = y;

    while (y != 0) {
        long long remainder = x % y;
        x = y;
        y = remainder;
    }

    gcdValue = x;
    lcmValue = (x == 0) ? 0 : (x0 / x) * y0;
}

void exercise310()
{
    int a = 0, b = 0;
    long long gcdValue = 0;
    long long lcmValue = 0;

    cout << "\n[3-10] 求最大公约数和最小公倍数\n";
    if (!readInt("请输入第一个整数：", a)
        || !readInt("请输入第二个整数：", b)) {
        return;
    }

    getGcdAndLcm(a, b, gcdValue, lcmValue);

    cout << "最大公约数：" << gcdValue << '\n';
    cout << "最小公倍数：" << lcmValue << '\n';
}

/* -------------------------- 3-13 题 -------------------------- */

long long fibonacci(int n)
{
    if (n <= 0) {
        return 0;
    }
    if (n == 1 || n == 2) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

void exercise313()
{
    int n;

    cout << "\n[3-13] 递归求 Fibonacci 数列\n";
    if (!readInt("请输入项数 n（1~35）：", n)) {
        return;
    }

    if (n < 1 || n > 35) {
        cout << "为保证递归演示的速度，n 请取 1~35。\n";
        return;
    }

    cout << "F(" << n << ") = " << fibonacci(n) << '\n';
}

/* -------------------------- 3-15 题 -------------------------- */

/* 整型版本：y < 0 时按题目要求返回 0。 */
int getPower(int x, int y)
{
    if (y < 0) {
        return 0;
    }
    if (y == 0) {
        return 1;
    }
    return x * getPower(x, y - 1);
}

/*
 * 实型版本：支持负指数。
 * 当 y < 0 时，getPower(x, y) = getPower(x, y + 1) / x，
 * 这样不需要对 y 取相反数，也能避免 INT_MIN 取反溢出。
 */
double getPower(double x, int y)
{
    if (y == 0) {
        return 1.0;
    }
    if (y > 0) {
        return x * getPower(x, y - 1);
    }
    return getPower(x, y + 1) / x;
}

void exercise315()
{
    int a = 0, m = 0;
    double b = 0.0;

    cout << "\n[3-15] 递归求幂（函数重载）\n";
    if (!readInt("请输入整数底数 a：", a)
        || !readDouble("请输入实数底数 b：", b)
        || !readInt("请输入整数指数 m：", m)) {
        return;
    }

    if (m < 0 && b == 0.0) {
        cout << "底数 b 为 0 且指数为负，结果没有意义。\n";
        return;
    }

    cout << setprecision(10);
    cout << "getPower(a, m)（int 版本）       = "
         << getPower(a, m) << '\n';

    if (m < 0 && a == 0) {
        cout << "a 为 0 且指数为负，实型结果没有意义。\n";
    } else {
        cout << "getPower((double)a, m)（double）= "
             << getPower(static_cast<double>(a), m) << '\n';
    }

    cout << "getPower(b, m)（double 版本）    = "
         << getPower(b, m) << '\n';

    cout << "说明：若希望 a^m 得到实型结果（尤其 m<0 时），"
         << "应写成 getPower((double)a, m)，\n"
         << "      这样会调用 double 重载，而不是 int 重载。\n";
}

/* --------------------------- 主菜单 --------------------------- */

void printMenu()
{
    cout << "\n 第 3 讲 函数编程练习 \n"
         << "  1. 3-7  两个 unsigned short 数相除\n"
         << "  2. 3-9  判断一个整数是否为质数\n"
         << "  3. 3-10 求最大公约数和最小公倍数\n"
         << "  4. 3-13 递归求 Fibonacci 数列\n"
         << "  5. 3-15 递归求幂（整型/实型重载）\n"
         << "  0. 退出\n"
         
}

int main()
{
    int choice;

    while (true) {
        printMenu();

        if (!readInt("请选择题目编号（0 退出）：", choice)) {
            continue;
        }

        switch (choice) {
        case 0:
            cout << "程序结束。\n";
            return 0;
        case 1:
            exercise37();
            break;
        case 2:
            exercise39();
            break;
        case 3:
            exercise310();
            break;
        case 4:
            exercise313();
            break;
        case 5:
            exercise315();
            break;
        default:
            cout << "无效的选择，请输入 0~5。\n";
            break;
        }
    }
}
