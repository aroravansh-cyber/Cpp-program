
#include<iostream>
#include<string>
using namespace std;

int main(){

// string output
string name="Vansh";
cout<<"Name: "<<name<<"\n";

/*
String: V a n s h
Index:  0 1 2 3 4
*/

// string indexing
cout<<"Index 1: "<<name[1]<<"\n";
cout<<"Index 0: "<<name[0]<<"\n";
cout<<"Index 3: "<<name[3]<<"\n";
cout<<"Index 2: "<<name[2]<<"\n";
cout<<"Index 4: "<<name[4]<<"\n\n";

// complete string output
string intro="My name is Vansh Arora. I'm from B.Tech Cybersecurity.";
cout<<"Introduction: "<<intro<<"\n\n";

// getline() input
// cout<<"Enter introduction: ";
// getline(cin,intro);
// cout<<"Your introduction: "<<intro<<"\n\n";

// string functions
string str="C++ is a programming language";

// length()
cout<<"Length of string: "<<str.length()<<"\n\n";

// size()
cout<<"Size of string: "<<str.size()<<"\n\n";

// empty()
cout<<"Is string empty? "<<str.empty()<<"\n\n";

// at()
cout<<"Character at index 5: "<<str.at(5)<<"\n\n";

// indexing
cout<<"Character at index 5: "<<str[5]<<"\n\n";

// append()
cout<<"Before append: "<<str<<"\n";
str.append(" Cyber");
cout<<"After append: "<<str<<"\n\n";

// push_back()
cout<<"Before push_back: "<<str<<"\n";
str.push_back('!');
cout<<"After push_back: "<<str<<"\n\n";

// pop_back()
cout<<"Before pop_back: "<<str<<"\n";
str.pop_back();
cout<<"After pop_back: "<<str<<"\n\n";

// substr()
cout<<"Substring: "<<str.substr(0,5)<<"\n\n";

// find()
cout<<"Find 'programming': "<<str.find("programming")<<"\n\n";

// insert()
cout<<"Before insert: "<<str<<"\n";
str.insert(0,"Hello ");
cout<<"After insert: "<<str<<"\n\n";

// erase()
cout<<"Before erase: "<<str<<"\n";
str.erase(0,6);
cout<<"After erase: "<<str<<"\n\n";

// replace()
cout<<"Before replace: "<<str<<"\n";
str.replace(0,3,"Java");
cout<<"After replace: "<<str<<"\n\n";

// compare()
string str2="C++";
cout<<"Compare result: "<<str.compare(str2)<<"\n\n";

// clear()
cout<<"Before clear: "<<str<<"\n";
str.clear();
cout<<"After clear: "<<str<<"\n\n";


//To take String as an input from the user

string userinput;

cout << "Enter Your Name: ";
getline(cin, userinput);

cout << "Hello!" << userinput << endl;

return 0;
}
