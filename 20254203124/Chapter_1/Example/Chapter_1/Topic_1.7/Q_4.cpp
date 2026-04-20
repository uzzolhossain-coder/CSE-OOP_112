//
// Created by USER on 3/9/2026.
//
#include <iostream>
using namespace std;
void date(char *dateChar)
{
    cout << "Character date: " << dateChar << endl;
}
void date(int day, int month, int year)
{
    cout << day << "/" << month << "/" << year << endl;
}
int main()
{

    date("9/1/25");
    date(15, 2, 2025);
    return 0;
}