// This program has an error.
#include <iostream>
using namespace std;

class cl1
{
    int i, j;
public:
    cl1(int a, int b)
    {
        i = a;
        j = b;
    }
    // ...
};

class cl2
{
    int i, j;
public:
    cl2(int a, int b)
    {
        i = a;
        j = b;
    }
    // ...
};

int main()
{
    cl1 x(10, 20);
    cl2 y(0, 0);

    x = y;
    //  ERROR HERE SIR,
    // Reason: x is an object of class cl1
    // y is an object of class cl2
    // Assignment between objects of different classes is not allowed in C++
}
