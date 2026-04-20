//
// Created by USER on 3/13/2026.
//

#include <iostream>
using namespace std;
class B
{
private:
    int i;

public:
    void set_i(int x)
    {
        i = x;
    }
    int get_i()
    {
        return i;
    }
};
class D : public B
{
private:
    int j;

public:
    void set_j(int y)
    {
        j = y;
    }
    int get_j()
    {
        return j;
    }
    int mul()
    {
        return j * get_i();
    }
};
int main()
{
    D ob;
    ob.set_i(10);
    ob.set_j(4);
    cout << "The multiplication result is: " << ob.mul() << endl;
    return 0;
}
