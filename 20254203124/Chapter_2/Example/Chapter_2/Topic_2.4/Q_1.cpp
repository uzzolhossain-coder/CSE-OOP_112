//
// Created by USER on 3/13/2026.
//
#include <iostream>
using namespace std;
class myClass
{
private:
    int i;

public:
    myClass(int x)
    {
        i = x;
    }
    int get_i()
    {
        return i;
    }
};
int main()
{
    myClass ob(120);
    myClass *p;
    p = &ob;
    cout << "The value of i is: " << ob.get_i() << endl;
    cout << "The value of i using pointer is: " << p->get_i() << endl;
    return 0;
}
