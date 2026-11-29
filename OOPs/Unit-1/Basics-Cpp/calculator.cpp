#include <iostream>
using namespace std;

class Calculator{
    public:
        int a,b;
        
        void display(){
            cout << "Sum is: " << a+b << endl;
        }
};

int main(){
    Calculator C1;
    cout << "Enter Nunber 1:";
    cin >> C1.a;
    cout << "Enter Nunber 2:";
    cin >> C1.b;
    C1.display();

    return 0;
}