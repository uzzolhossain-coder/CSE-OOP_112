//
// Created by USER on 4/9/2026.
//
#include <iostream>
using namespace std;
inline int min(int a, int b)
{
    return a < b ? a : b;
}
inline long min(long a, long b)
{
    return a < b ? a : b;
}
inline double min(double a, double b)
{
    return a < b ? a : b;
}

int main()
{
    cout << min(10, 20) << endl;
    cout << min(10L, 20L) << endl;
    cout << min(10.5, 20.5) << endl;
    return 0;
}
