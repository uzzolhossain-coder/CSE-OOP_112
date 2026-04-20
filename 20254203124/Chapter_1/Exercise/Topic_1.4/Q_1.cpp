//
// Created by USER on 2/6/2026.
//
#include <iostream>
using namespace std;

int main() {
    // single comment style in C++
    /*my name is uzzol hossain
    my id last 3 digit is 124
    */ // mulltiple line comment style in C++
    double feet;
    double result;
    cout << "How many feet convert to inchi ?: " << endl;
    cin >> feet;
    if (feet <= 0) {
        cout << "Feet is too small." << endl;
    }
    else {
        result = feet*12.00;
        cout <<"Total Inchi is = " <<result << endl;
    }
    return 0;
}