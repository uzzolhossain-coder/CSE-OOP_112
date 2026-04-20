//
// Created by USER on 4/1/2026.
//
#include <iostream>
using namespace std;
class samp
{
private:
    int i;

public:
    samp(int x)
    {
        i = x;
        cout << "Constructing" << endl;
    }
    ~samp()
    {
        cout << "Deconstructing" << endl;
    }
    int get_i()
    {
        return i;
    }
    int sqr_it(samp obj)
    {
        return obj.get_i() * obj.get_i();
    }
};

int main()
{
    samp a(50);
    cout << a.sqr_it(a) << endl;

    return 0;
}
