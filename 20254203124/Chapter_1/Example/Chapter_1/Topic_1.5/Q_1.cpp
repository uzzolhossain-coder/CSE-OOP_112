#include <iostream>
using namespace std;
class MyClass
{
private:
    int num;

public:
    void setNum(int n)
    {
        num = n;
    }
    int getNum()
    {
        return num;
    }
};
int main()
{
    MyClass obj1, obj2;
    obj1.setNum(10);
    obj2.setNum(40);
    cout << "Object 1 Number: " << obj1.getNum() << endl;
    cout << "Object 2 Number: " << obj2.getNum() << endl;
}