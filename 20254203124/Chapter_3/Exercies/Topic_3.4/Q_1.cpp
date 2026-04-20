#include <iostream>
using namespace std;

// Forward declaration of class pr2 so pr1 can refer to it
class pr2;

class pr1 {
    int printing;
public:
    pr1() { printing = 0; }
    void set_print(int status) { printing = status; }

    // Making inuse() a friend of pr1
    friend bool inuse(pr1 obj1, pr2 obj2);
};

class pr2 {
    int printing; // private member
public:
    pr2() { printing = 0; }
    void set_print(int status) { printing = status; }

    // Making inuse() a friend of pr2
    friend bool inuse(pr1 obj1, pr2 obj2);
};

// The function requested in the exercise
// Returns true if either object is currently printing
bool inuse(pr1 obj1, pr2 obj2) {
    if(obj1.printing || obj2.printing) return true;
    else return false;
}

int main() {
    pr1 p1;
    pr2 p2;

    if(!inuse(p1, p2)) cout << "Printer is idle.\n";

    p1.set_print(1); // Starting print job on p1
    if(inuse(p1, p2)) cout << "Printer is busy.\n";

    return 0;
}