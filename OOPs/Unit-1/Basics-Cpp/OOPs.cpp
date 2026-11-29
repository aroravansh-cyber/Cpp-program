
#include<iostream>
#include<string>
using namespace std;

// Creating class
class Car{
public:
    string brand;
    string model;
    int year;

    // Member function
    void display(){
        cout<<"Brand: "<<brand<<endl;
        cout<<"Model: "<<model<<endl;
        cout<<"Year: "<<year<<endl;
        cout<<endl;
    }
};

int main(){

    // Creating object 1 - BMW
    Car c1;
    c1.brand="BMW";
    c1.model="M5";
    c1.year=2026;

    // Creating object 2 - AUDI
    Car c2;
    c2.brand="AUDI";
    c2.model="Q3";
    c2.year=2025;

    // Creating object 3 - LAMBORGHINI
    Car c3;
    c3.brand="LAMBORGHINI";
    c3.model="HURACAN";
    c3.year=2021;

    // Displaying car details
    c1.display();
    c2.display();
    c3.display();

    return 0;
}
