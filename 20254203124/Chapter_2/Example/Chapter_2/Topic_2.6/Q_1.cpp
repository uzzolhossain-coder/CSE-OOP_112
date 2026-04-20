//
// Created by USER on 3/26/2026.
//
#include <iostream>
using namespace std;
class samp
{
private:
    int a;
    int b;

public:
    samp(int x, int y)
    {
        a = x;
        b = y;
    }
    inline int divisible()
    {
        return !(a % b);
    }
};
int main()
{
    samp obj1(10, 2);
    samp obj2(10, 3);
    if (obj1.divisible())
        cout << "10 is divisible by 2" << endl;
    else
        cout << "10 is not divisible by 2" << endl;
    if (obj2.divisible())
        cout << "10 is divisible by 3" << endl;
    else
        cout << "10 is not divisible by 3" << endl;
    return 0;
}
