#include<iostream>
#include<string>
using namespace std;

int main(){
    // string output

    string name="Vansh";
    cout << "Name :" << name << endl;
    /*
      string                     V   a   n   s   h
      positive index             0   1   2   3   4
      negative index            -5  -4  -3  -2  -1
    */


    // string indexing
    cout << name[1] << endl;    // expected output a
    cout << name[0] << endl;    // expected output v
    cout << name[3] << endl;    // expected output s
    cout << name[2] << endl;    // expected output n
    cout << name[4] << endl;    // expected output h
    


    string intro="My name is Vansh Arora I'm from Btech Cybersecurity";
    return 0;
}
