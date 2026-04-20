//
// Created by USER on 3/9/2026.
//
#include <iostream>
using namespace std;
void fl(int i)
{
    cout << "Integer value: " << i << endl;
}
void fl(int x, int y)
{
    cout << "Integer values: " << x << ", " << y << endl;
}

int main()
{
    fl(10);
    fl(20, 30);

    return 0;
}