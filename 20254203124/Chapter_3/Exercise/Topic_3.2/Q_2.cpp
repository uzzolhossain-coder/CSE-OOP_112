/* ANSWER TO EXERCISE 2:
The error occurs because when 'o' is passed to neg(), a copy is created.
When neg() ends, the copy's destructor runs and frees the memory pointed to by 'p'.
This leaves the original object's 'p' as a dangling pointer, causing the program to crash
when it tries to access that freed memory later.
*/
#include <iostream>
#include <cstdlib>
using namespace std;

class dyna {
    int *p;
public:
    dyna(int i);
    ~dyna() { free(p); cout << "freeing \n"; } // Destructor
    int get() { return *p; }
};

dyna::dyna(int i)
{
    p = (int *) malloc(sizeof(int)); // Memory allocation
    if(!p)
    {
        cout << "Allocation failure\n";
        exit(1);
    }

    *p = i;
}

// Return negative value of *ob.p
int neg(dyna ob) // Object passed by value (creates a copy)
{
    return -ob.get();
}

int main()
{
    dyna o(-10); // Original object created

    cout << o.get() << "\n";
    cout << neg(o) << "\n"; // Copy is destroyed after this call

    dyna o2(20);
    cout << o2.get() << "\n";
    cout << neg(o2) << "\n";

    // The next line will likely crash because o.p is now invalid
    cout << o.get() << "\n";
    cout << neg(o) << "\n";

    return 0;
}