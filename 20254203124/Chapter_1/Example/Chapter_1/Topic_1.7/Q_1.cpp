//
// Created by USER on 3/9/2026.
//
#include <iostream>
using namespace std;
int abs(int n)
{
    if (n < 0)
        return -1 * n;
    else
        return n;
}
long abs(long n)
{
    if (n < 0)
        return -1 * n;
    else
        return n;
}
float abs(float n)
{
    if (n < 0)
        return -1 * n;
    else
        return n;
}
int main()
{
    cout << "Int value is: " << abs(-10) << endl;
    cout << "Long value is: " << abs(-200000000000000000) << endl;
    cout << "Float value is: " << abs(-50.50) << endl;
    return 0;
}
