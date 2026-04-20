#include <iostream>
using namespace std;

#define SIZE 10

// Stack class using automatic inline functions
class stack {
    char stck[SIZE];   // stack array
    int tos;           // top of stack

public:
    // Constructor automatic inline
    stack() {
        cout << "Constructing a stack\n";
        tos = 0;
    }

    // push automatic inline
    void push(char ch) {
        if (tos == SIZE) {
            cout << "Stack is full\n";
            return;
        }
        stck[tos++] = ch;
    }

    // Pop function (automatic inline)
    char pop() {
        if (tos == 0) {
            cout << "Stack is empty\n";
            return 0;
        }
        return stck[--tos];
    }
};

int main() {
    int i;
    stack s1, s2;

    s1.push('a');
    s1.push('b');
    s1.push('c');

    s2.push('x');
    s2.push('y');
    s2.push('z');

    for (i = 0; i < 3; i++)
        cout << "Pop s1: " << s1.pop() << endl;

    for (i = 0; i < 3; i++)
        cout << "Pop s2: " << s2.pop() << endl;

    return 0;
}