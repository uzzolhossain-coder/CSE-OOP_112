//
// Created by USER on 2/6/2026.
//
#include <iostream>
#include <cctype>
using namespace std;

int min(int a, int b) {
    return a < b ? a : b;
}
double min(double a, double b) {
    return a < b ? a : b;
}
char min(char a, char b) {
    return tolower(a) < tolower(b) ? a :b;
}


int main() {
    cout<<"Mini integer is "<<min(26,20)<<endl;
    cout<<"Mini double is "<<min(10.0,20.0)<<endl;
    cout<<"Mini char is "<<min('X','B')<<endl;
    return 0;
}