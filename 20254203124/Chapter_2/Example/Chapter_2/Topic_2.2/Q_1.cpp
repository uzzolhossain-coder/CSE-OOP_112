//
// Created by USER on 3/9/2026.
//
#include <iostream>
using namespace std;
class myclass
{
private:
    int a, b;

public:
    myclass(int x, int y)
    {
        cout << "In Constructor" << endl;
        a = x;
        b = y;
    }
    void show()
    {
        cout << "a: " << a << ", b: " << b << endl;
    }
};
int main()
{
    myclass ob(4, 5);
    ob.show();
    return 0;
}