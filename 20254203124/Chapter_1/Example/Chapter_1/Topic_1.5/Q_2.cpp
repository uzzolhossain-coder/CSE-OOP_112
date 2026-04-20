#include <iostream>
using namespace std;
class myClass
{
private:
    int number;
};
int main()
{

    myClass obj1, obj2;
    obj1.number = 10;
    obj2.number = 20;
    cout << "The number is: " << obj1.number << endl;
    cout << "The number is: " << obj2.number << endl;
    return 0;
}