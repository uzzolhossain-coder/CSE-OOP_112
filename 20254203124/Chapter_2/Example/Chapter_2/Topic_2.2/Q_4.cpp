//
// Created by USER on 3/13/2026.
//

#include <iostream>
using namespace std;

class myclass
{
    int i, j;

public:
    myclass(int a, int b)
    {
        cout << "In constructor\n";
        i = a;
        j = b;
    }
    void show()
    {
        cout << i << " " << j << "\n";
    }
};

int main()
{
    int x, y;

    cout << "Enter two integers to initialize the object: ";
    cin >> x >> y;

    myclass ob(x, y);

    cout << "Object values: ";
    ob.show();

    return 0;
}