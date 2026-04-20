include <iostream>
using namespace std;

int main()
{
    int x, y, z;
    cout << "Enter two integers: ";
    cin >> x >> y;
    z = sum(x, y);
    cout << "Sum: " << z << endl;

    return 0;
}
sum(int a, int b)
{
    return a + b;
}