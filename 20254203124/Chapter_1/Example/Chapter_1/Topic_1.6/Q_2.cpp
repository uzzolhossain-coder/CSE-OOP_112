//
// Created by USER on 3/4/2026.
//
#include <iostream>
using namespace std;

int main()
{
    int numb;
    cout << "Enter an integer: ";
    cin >> numb;
    int i, factorial = 1;
    for (i = 1; i <= numb; i++)
    {
        factorial = factorial * i;
    }
    cout << "Factorial of " << numb << " is: " << factorial << endl;
    return 0;
}