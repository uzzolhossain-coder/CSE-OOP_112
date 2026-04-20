//
// Created by USER on 3/9/2026.
//
#include <iostream>
using namespace std;
class myclass
{
private:
    int a;

public:
    myclass()
    {
        cout << "In Constructor" << endl;
        a = 10;
    }
    ~myclass()
    {
        cout << "In Destructor" << endl;
    }
    void show()
    {
        cout << a << endl;
    }
};

int main()
{
    myclass obj;
    obj.show();
    return 0;
}