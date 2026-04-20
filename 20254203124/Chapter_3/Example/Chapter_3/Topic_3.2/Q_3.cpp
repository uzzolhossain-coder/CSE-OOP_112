//
// Created by USER on 3/27/2026.
//
#include <iostream>
using namespace std;
class samp
{

    int i;

public:
    samp(int x) { i = x; }
    int get_i() { return i; }
    void set_i(int x) { i = x; }

    void sqr_it(samp *obj)
    {
        obj->set_i(obj->get_i() * obj->get_i());
        cout << "Copy of a has i value of" << obj->get_i() << endl;
    }
};

int main()
{
    samp a(10);
    a.sqr_it(&a);
    cout << a.get_i();

    return 0;
}