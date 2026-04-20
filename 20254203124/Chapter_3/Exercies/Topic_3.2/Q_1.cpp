//Using the stack example from Section 3.1, Example 2, add a function called showstack()
//that is passed an object of type stack. Have this function display the contents of a stack.
#include <iostream>
using namespace std;

#define SIZE 10

class stack {
    char stck[SIZE]; // Holds the stack
    int tos;         // Index of the top of stack
public:
    stack();         // Constructor to initialize stack
    void push(char ch); // Function to push a character
    char pop();         // Function to pop a character
    
    // Declaration of the function to display stack contents
    friend void showstack(stack s); 
};

// Initialize the stack
stack::stack() {
    cout << "Constructing a stack\n";
    tos = 0;
}

// Push a character onto the stack
void stack::push(char ch) {
    if(tos == SIZE) {
        cout << "Stack is full\n";
        return;
    }
    stck[tos] = ch;
    tos++;
}

// Pop a character from the stack
char stack::pop() {
    if(tos == 0) {
        cout << "Stack is empty\n";
        return 0;
    }
    tos--;
    return stck[tos];
}

// New function to display the contents of the stack object passed to it
void showstack(stack s) {
    cout << "Current stack contents: ";
    for(int i = 0; i < s.tos; i++) {
        cout << s.stck[i] << " ";
    }
    cout << endl;
}

int main() {
    stack s1; // Create a stack object

    s1.push('a');
    s1.push('b');
    s1.push('c');

    // Call the new function to display the stack
    showstack(s1); 

    return 0;
}