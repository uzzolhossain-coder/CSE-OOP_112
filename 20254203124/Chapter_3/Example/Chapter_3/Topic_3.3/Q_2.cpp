//
// Created by USER on 3/2/2026.
//

#include <iostream>
#include <cstring>
#include <cstdlib>
using namespace std;
class samp
{
    char *s;

public:
    samp()
    {
        s = "\0";
    }
    ~samp()
    {
        if (s)
        {
            free(s);
        }
        cout << "Freeing" << endl;
    }
    void set(char *str)
    {
        s = (char *)malloc(strlen(str) + 1);
        if (!s)
        {
            cout << "Allocation error" << endl;
            exit(1);
        }
        strcpy(s, str);
    }
    void show()
    {
        cout << s << endl;
    }
};
samp input()
{
    char s[80];
    samp str;
    cout << "Enter a string" << endl;
    cin >> s;
    str.set(s);
    return str;
}

int main()
{

    samp ob;
    ob = input();
    ob.show();

    return 0;
}
