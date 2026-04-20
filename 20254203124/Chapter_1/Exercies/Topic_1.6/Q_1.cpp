//
// Created by USER on 2/6/2026.
//
#include <iostream>
using namespace std;

int main() {

    f();// Sir the compiler dose not recognize f inside main() because it is defined after the main function
    return 0;
}
void f() {
    cout << "This function is not working because this function has no prototype"<<endl;


}
