//
// Created by USER on 2/6/2026.
//
#include <iostream>
using namespace std;

class Card {
    string title;
    string author;
    int number_on_hand;
public:
    void store(string t,string a,int num) {
        title = t;
        author = a;
        number_on_hand = num;
    }
    void display() {

        cout<<"Title: "<<title<<endl;
        cout<<"Author: "<<author<<endl;
        cout<<"Number On-Hand: "<<number_on_hand<<endl;
        cout<<"---------------------------------------------"<<endl;
    }


};
int main() {
    cout<<"------------------------------------------------"<<endl;
    Card book1, book2;
    book1.store("M.uzzol hossain 1","uttom",1);
    book2.store("Uttom Kumar barman 2","uzzol",2);
    book1.display();
    book2.display();
    return 0;
}