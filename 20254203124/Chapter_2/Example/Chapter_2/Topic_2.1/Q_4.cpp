//
// Created by USER on 3/9/2026.
//

#include <iostream>
#include <cstring>
using namespace std;
#define SIZE 25
class strtype
{
private:
    char *p;
    int len;

public:
    strtype()
    {
        p = (char *)malloc(SIZE);
        if (!p)
        {
            cout << "Allocation error!" << endl;
            exit(1);
        }
        *p = '\0';
        len = 0;
    }
    ~strtype()
    {
        cout << "Freeing p" << endl;
        free(p);
    }
    void setstr(char *ptr)
    {
        if (strlen(p) >= SIZE)
        {
            cout << "String too long!" << endl;
            return;
        }
        strcpy(p, ptr);
        len = strlen(p);
    }
    void showstr()
    {
        cout << p << " - Lenght " << len << endl;
    }
};
int main()
{
    strtype s1, s2;
    s1.setstr("This is a test");
    s2.setstr("I love C++");
    s1.showstr();
    s2.showstr();
    return 0;
}
