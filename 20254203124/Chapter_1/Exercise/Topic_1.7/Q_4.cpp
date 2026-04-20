//
// Created by USER on 2/6/2026.
//
#include <iostream>
using namespace std;
#include <ctime>

void sleep(int seconds) {
    clock_t goal = clock()+ seconds * CLOCKS_PER_SEC;
    while(goal > clock());
    cout<<"Paused for"<<seconds<<"seconds (int)"<<endl;
}
void sleep(string seconds_str) {
    int seconds = atoi(seconds_str.c_str());
    clock_t goal = clock() + seconds * CLOCKS_PER_SEC;
    while(goal > clock());
    cout<<"Paused for"<<seconds<<"seconds (strings)"<<endl;

}
int main() {

    cout<<"String sleep with hahaha...(3)"<<endl;
    sleep(3);
    cout<<"String sleep (4)"<<endl;
    sleep(20);
    cout<<"DONE"<<endl;
    return 0;

}