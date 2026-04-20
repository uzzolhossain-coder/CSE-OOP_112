//
// Created by USER on 3/27/2026.
//
#include <iostream>
#include <cstdlib>
#include <cstring>
#include <cctype>
using namespace std;
class strtype
{
private:
    char *p;
    int len;

public:
    strtype(char *ptr)
    {
        len = strlen(ptr);
        p = (char *)malloc(len + 1);
        if (!p)
        {
            cout << "Memory allocation failed" << endl;
            exit(1);
        }
        strcpy(p, ptr);
    }
    ~strtype()
    {
        free(p);
    }
    void show() { cout << p << "-length:" << len << endl; }
};

int main()
{
    strtype s1("Hello World"), s2("C++ Programming");

    s1.show();
    s2.show();
    s2 = s1;
    s1.show();
    s2.show();
    return 0;
}
