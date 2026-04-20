//
// Created by USER on 4/1/2026.
//
#include <iostream>
using namespace std;
class myclass
{
    int n, d;

public:
    myclass(int i, int j)
    {
        n = i;
        d = j;
    }

    friend int isFactor(myclass obj);
};
int isFactor(myclass obj)
{
    if (!(obj.n % obj.d))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    myclass obj1(10, 40), obj2(80, 20);
    if (isFactor(obj1))
    {
        cout << "1st obj is factorial" << endl;
    }
    else
    {
        cout << "1st obj not a factorial" << endl;
    }
    if (isFactor(obj2))
    {
        cout << "2nd obj is factorial" << endl;
    }
    else
    {
        cout << "2nd obj not a factorial" << endl;
    }

    return 0;
}
