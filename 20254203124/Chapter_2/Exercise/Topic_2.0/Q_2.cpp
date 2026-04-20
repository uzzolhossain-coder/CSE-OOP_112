//
// Created by USER on 2/6/2026.
//
#include <iostream>
using namespace std;
class Address {
private:
    string name;
    string thana;
    string city;
    string country;
    string phone;
public:
    void Store(string n, string t, string c, string cou,string p) {
        name=n;
        thana=t;
        city=c;
        country=cou;
        phone=p;

    }
    void display() {
        cout<<"Name: "<<name<<endl;
        cout<<"Thana: "<<thana<<endl;
        cout<<"City: "<<city<<endl;
        cout<<"Country: "<<country<<endl;
        cout<<"Phone: "<<phone<<endl;
        cout<<"----------------------------------"<<endl;
    }

};
int main() {
    Address uzzol,uttom;
    cout<<".........Information.........."<<endl;
    uzzol.Store("M.Uzzol Hossain","Mirpur","Dhaka","Bangladesh","01788-254006");
    uzzol.display();
    uttom.Store("Uttom kumar barman","Mirpur","Dhaka","Bangladesh","01722-947932");
    uttom.display();
    return 0;

}