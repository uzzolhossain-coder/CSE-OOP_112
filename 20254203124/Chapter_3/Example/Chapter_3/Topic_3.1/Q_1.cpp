//
// Created by USER on 3/26/2026.
//
#include <iostream>
using namespace std;
class myClass
{
private:
    int a, b;

public:
    void set(int i, int j)
    {
        a = i;
        b = j;
    }
    void show() { cout << "a: " << a << " b: " << b << endl; }
};

int main()
{
    myClass o1, o2;
    o1.set(50, 45);
    o2 = o1;
    cout << "Object o1: ";
    o1.show();
    cout << "Object o2: ";
    o2.show();
    return 0;
}
