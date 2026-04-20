//
// Created by USER on 3/13/2026.
//
#include <iostream>
#include <cstring>
#include <ctime>
using namespace std;

class strtype
{
    char *p;
    int len;

public:
    strtype(char *ptr)
    {
        len = strlen(ptr);
        p = (char *)malloc(len + 1);

        if (!p)
        {
            cout << "Allocation error\n";
            exit(1);
        }
        strcpy(p, ptr);
    }

    ~strtype()
    {
        cout << "Freeing memory allocated for p\n";
        free(p);
    }

    void show()
    {
        cout << p << " - length: " << len << endl;
    }
};

int main()
{
    strtype object1("Object Oriented Programming");
    strtype object2("C++ is powerful");

    object1.show();
    object2.show();

    return 0;
}