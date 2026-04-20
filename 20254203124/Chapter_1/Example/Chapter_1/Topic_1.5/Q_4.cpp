#include <iostream>
using namespace std;
class stack
{
private:
    char items[100];
    int top;

public:
    void init()
    {
        top = 0;
    }
    void push(char c)
    {
        if (top >= 100)
        {
            cout << "stack is full" << endl;
            return;
        }
        items[top] = c;
        top++;
    };
    char pop()
    {
        if (top == 0)
        {
            cout << "stack is empty" << endl;
            return '\0';
        }
        top--;
        return items[top];
    }
};
int main()
{
    stack s1, s2;
    s1.init();
    s2.init();
    s1.push('A');
    s1.push('B');
    s1.push('C');
    s1.push('D');
    s2.push('X');
    s2.push('Y');
    s2.push('Z');
    for (int i = 0; i < 3; i++)
    {
        cout << "Popped from s1: " << s1.pop() << endl;
    }
    for (int i = 0; i < 3; i++)
    {
        cout << "Popped from s2: " << s2.pop() << endl;
    }
    return 0;
}
