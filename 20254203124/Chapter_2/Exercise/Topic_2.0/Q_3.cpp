//
// Created by USER on 2/6/2026.
//
#include <iostream>
using namespace std;

int rotate(int value) {
    int left_bit;
    left_bit = (value & 0x80000000) ? 1 : 0;
    value = (value << 1) | left_bit;
    return value;
}

long rotate(long value) {
    long left_bit;
    left_bit = (value & 0x8000000000000000L) ? 1 : 0;
    value = (value << 1) | left_bit;
    return value;
}

int main() {
    int main_value = 2147483648;
    cout << "Rotated: " << rotate(main_value) << endl;
    return 0;
}