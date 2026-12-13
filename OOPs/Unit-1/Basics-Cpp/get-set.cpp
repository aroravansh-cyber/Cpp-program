#include <iostream>
using namespace std;

class Student{
private:
    int roll_no;
public:
    float marks;

    //setter
    void setrollno(int r){
        roll_no=r;
    }
    //getter
    int getrollno(){
        return roll_no;
    }

    void display(){
        cout << "Marks is: " << marks << endl;
        cout << "RollNo is: " << roll_no << endl;
    }
};

int main(){
    Student s1;
    s1.marks=45.72;
    s1.setrollno(47);

    s1.display();
    return 0;
}