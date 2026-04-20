//
// Created by USER on 3/27/2026.
//
#include <iostream>
using namespace std;
class samp
{
private:
    int i;

public:
    samp(int x) { i = x; }
    int get_i() { return i; }
    int sqr_it(samp obj) { return obj.get_i() * obj.get_i(); }
};

int main()
{
    samp obj1(5);
    samp obj2(10);
    cout << "Square of obj1: " << obj1.sqr_it(obj1) << endl;
    cout << "Square of obj2: " << obj2.sqr_it(obj2) << endl;
    return 0;
}
