#include<iostream>
using namespace std;
inline int myabs(int n) {
    return n < 0 ? -n : n;
}

inline double myabs(double n) { // Sir I do change function name so the compiler is confused c++ because it has already  standard library abs() function
    return n < 0.0 ? -n : n;
}

inline long myabs(long n) {
    return n < 0L ? -n : n;
}

int main() {
    cout<<"Abs value of integer = "<<myabs(-1)<<endl;
    cout<<"Abs value of double = "<<myabs(-1.9)<<endl;
    cout<<"Abs value of long double = "<<myabs(-1111111L)<<endl;
    return 0;
}