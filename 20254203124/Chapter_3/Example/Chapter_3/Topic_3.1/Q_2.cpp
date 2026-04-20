#include <iostream>
using namespace std;
#define SIZE 10
class stack
{
private:
    char items[SIZE];
    int top;

public:
    stack() { top = 0; }
    void push(char c)
    {
        if (top == SIZE)
        {
            cout << "stack is full" << endl;
            return;
        }
        items[++top] = c;
    }
    char pop()
    {
        if (top == 0)
        {
            cout << "stack is empty" << endl;
            return 0;
        }
        top--;
        return items[top];
    }
};

int main()
{
    stack s1, s2;
    s1.push('a');
    s1.push('b');
    s1.push('d');
    s1.push('c');
    s2 = s1;
    for (int i = 0; i < 4; i++)
    {
        cout << s1.pop() << endl;
    }
    for (int i = 0; i < 4; i++)
    {
        cout << s2.pop() << endl;
    }
}
