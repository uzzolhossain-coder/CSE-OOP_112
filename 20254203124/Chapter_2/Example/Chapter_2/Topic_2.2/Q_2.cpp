//
// Created by USER on 3/9/2026.
//
#include <iostream>
using namespace std;
class stack
{
private:
    char stackname[100];
    int top;
    char who;

public:
    stack(char c)
    {
        top = 0;
        who = c;
        cout << "Constructing stack " << who << endl;
    }
    void push(char c)
    {
        if (top == 100)
            cout << "Stack " << who << " is full\n";
        else
        {
            stackname[top] = c;
            top++;
        }
    }
    char pop()
    {
        if (top == 0)
            cout << "Stack " << who << " is empty\n";
        else
        {
            top--;
            return stackname[top];
        }
    }
};
int main()
{
    stack stack1('A');
    stack stack2('B');
    stack1.push('X');
    stack2.push('Y');
    stack1.push('Z');
    stack2.push('W');
    for (int i = 0; i < 3; i++)
    {
        cout << " popped: " << stack1.pop() << endl;
    }
    for (int i = 0; i < 3; i++)
    {
        cout << " popped: " << stack2.pop() << endl;
    }
    return 0;
}
