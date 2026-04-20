//
// Created by USER on 2/6/2026.
//
#include <iostream>
#include <cmath>
using namespace std;
// this called Overload sroot function
int sroot(int num) {
    double result;
    result = sqrt(num);
    return result;
}
long sroot(long num) {
    long result;
    result = sqrt(num);
    return result;
}
double sroot(double num) {
    double result;
    result = sqrt(num);
    return result;
}
int main() {

    cout<<"The square root of integer is = "<<sroot(100)<<endl; // calling int function
    cout<<"The square root of long data is = "<<sroot(100l)<<endl; // calling long data function
    cout << "The square root of double data is = "<<sroot(100.45)<<endl; // calling double data type function
    return 0;

}