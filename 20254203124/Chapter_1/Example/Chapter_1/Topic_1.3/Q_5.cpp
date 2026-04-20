#include <iostream>
using namespace std;

int main()
{
    char x[100];
    cout << "Enter x to stop" << endl;
    do
    {
        cout << "x to stop: ";
        cin >> x;
    } while (x[0] != 'x');
    return 0;
}