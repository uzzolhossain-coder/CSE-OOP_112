//
// Created by USER on 3/9/2026.
//
#include <iostream>
using namespace std;
class stack
{
private:
    char item[100];
    int top;

public:
    stack()
    {
        cout << "In Constructor" << endl;
        top = 0;
    }
    void push(char c)
    {
        if (top >= 100)
        {
            cout << "Stack is full" << endl;
        }
        else
        {
            item[top] = c;
            top++;
        }
    }
    char pop()
    {
        if (top == 0)
        {
            cout << "Stack is empty" << endl;
        }
        else
        {
            top--;
            return item[top];
        }
    }
};
int main()
{
    stack s1, s2;
    s1.push('A');
    s1.push('B');
    s1.push('C');
    s1.push('D');
    s2.push('X');
    s2.push('Y');
    s2.push('Z');
    for (int i = 0; i < 3; i++)
    {
        cout << "Pop s1: " << s1.pop() << endl;
    }
    for (int i = 0; i < 3; i++)
    {
        cout << "Pop s2: " << s2.pop() << endl;
    }

    return 0;
}
