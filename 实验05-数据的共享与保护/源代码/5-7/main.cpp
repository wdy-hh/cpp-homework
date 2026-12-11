#include <iostream>
#include "Cat.h"
using namespace std;

int main()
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
    return 0;
}
