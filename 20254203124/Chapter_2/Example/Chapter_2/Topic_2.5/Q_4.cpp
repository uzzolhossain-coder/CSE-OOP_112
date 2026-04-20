//
// Created by USER on 3/14/2026.
//

#include <iostream>
using namespace std;

int main()
{

    union
    {
        unsigned char bytes[8];
        double value;
    };

    value = 859345.324;
    cout << "Direct access to bits within a double: " << endl;
    for (int i = 0; i < 8; i++)
    {
        cout << (int)bytes[i] << " ";
    }
    cout << endl;

    return 0;
}