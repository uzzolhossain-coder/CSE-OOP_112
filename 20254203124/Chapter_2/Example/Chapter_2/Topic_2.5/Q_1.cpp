//
// Created by USER on 3/14/2026.
//
#include <iostream>
#include <cstring>
using namespace std;
struct st_type
{
private:
    double balance;
    char name[40];

public:
    st_type(double b, char *n)
    {
        balance = b;
        strcpy(name, n);
    }
    void show()
    {
        cout << "Name: " << name << endl;
        cout << "Balance: " << balance << "$" << endl;
        if (balance < 0)
            cout << "**" << endl;
    }
};
int main()
{
    st_type obj1(1000, "John");
    st_type obj2(-500, "Smith");
    obj1.show();
    obj2.show();

    return 0;
}
