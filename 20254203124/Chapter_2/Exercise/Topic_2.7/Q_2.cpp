#include <iostream>
#include <cstring>
#include <cstdlib>
using namespace std;

class strtype {
    char *p;
    int len;

public:
    // parameterized constructor automatic inline
    strtype(const char *ptr) {
        len = strlen(ptr);
        p = (char*) malloc(len + 1);
        if (!p) {
            cout << "Allocation error\n";
            exit(1);
        }
        strcpy(p, ptr);
    }

    // destructor automatic inline
    ~strtype() {
        cout << "Freeing p\n";
        free(p);
    }

    // show automatic inline
    void show() {
        cout << p << " - length: " << len << endl;
    }
};

int main() {
    strtype s1("This is a test."),
            s2("I like C++.");

    s1.show();
    s2.show();

    return 0;
}