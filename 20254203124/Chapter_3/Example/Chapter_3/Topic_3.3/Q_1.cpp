//
// Created by USER on 4/1/2026.
//
#include <iostream>
#include <cstring>
using namespace std;
class samp
{

    char s[80];

public:
    void set(char *str)
    {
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
