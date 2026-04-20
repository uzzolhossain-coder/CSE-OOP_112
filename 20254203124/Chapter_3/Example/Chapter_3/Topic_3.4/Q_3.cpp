//
// Created by USER on 4/9/2026.
//
#include <iostream>
using namespace std;
class truck;
class car
{
    int passenger, speed;

public:
    car(int p, int s)
    {
        passenger = p;
        speed = s;
    }
    int sp_greater(truck t);
};
class truck
{
    int weight, speed;

public:
    truck(int w, int s)
    {
        weight = w;
        speed = s;
    }
    friend int car::sp_greater(truck t);
};
int car::sp_greater(truck t)
{
    return speed - t.speed;
}
int main()
{
    int t;
    car c1(6, 515);
    truck t1(1551, 4848);
    t = c1.sp_greater(t1);
    if (t < 0)
    {
        cout << " Truck is faster";
    }
    else if (t == 0)
    {
        cout << "Same speed";
    }
}