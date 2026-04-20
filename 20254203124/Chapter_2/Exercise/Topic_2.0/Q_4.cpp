//
// Created by USER on 2/6/2026.
//
#include <iostream>
using namespace std;
class MyClass {
    int i; // Sir the code issue is in Myclass,the number int (i) is declared before public
    // Sir we know, in c++ if i roget declare access spacifire so c++ will take private by default
    // sir we know, we cannot access private data in main function
    // so that this code is not working .
public:

};
int main() {
    MyClass myObj;
    myObj.i=10;
    return 0;
}