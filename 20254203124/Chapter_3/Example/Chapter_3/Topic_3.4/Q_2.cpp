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
    friend int sp_greater(car c, truck t);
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
    friend int sp_greater(car c, truck t);
};
int sp_greater(car c, truck t)
{
    return c.speed - t.speed;
}
int main()
{
    int t;
    car c1(50, 800);
    truck t1(548, 401);
    t = sp_greater(c1, t1);
    if (t < 0)
    {
        cout << "Truck is faster";
    }
    else if (t == 0)
    {
        cout << "Same Speed";
    }
    else
    {
        cout << "car is faster";
    }
    return 0;
}
