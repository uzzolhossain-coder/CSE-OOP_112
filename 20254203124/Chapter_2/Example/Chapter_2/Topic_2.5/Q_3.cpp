//
// Created by USER on 3/14/2026.
//
#include <iostream>
#include <cstring>
using namespace std;

struct strtype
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
            cout << "Allocation error\n";
            exit(1);
        }
        strcpy(p, ptr);
    }

    ~strtype()
    {
        cout << "Freeing memory for: " << p << endl;
        free(p);
    }

    void show()
    {
        cout << p << " - length: " << len << endl;
    }
};
int main()
{
    strtype s1("Structure Constructor"), s2("Structure Destructor");

    s1.show();
    s2.show();

    return 0;
}