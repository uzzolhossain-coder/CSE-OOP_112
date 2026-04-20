//
// Created by USER on 4/9/2026.
//
#include <iostream>
#include <ctime>
using namespace std;
class Timer
{
private:
    clock_t start;

public:
    Timer()
    {
        start = clock();
    }
    ~Timer()
    {
        clock_t end;
        end = clock();
        cout << "Elapsed time: " << (end - start) / CLOCKS_PER_SEC << endl;
    }
};

int main()
{
    Timer ob;
    char c;
    cout << "Press any key followed by ENTER ";
    cin >> c;
    return 0;
}
