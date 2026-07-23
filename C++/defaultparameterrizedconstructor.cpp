#include<iostream>
using namespace std;
class student {
    string rn;
    string name;
    string address;
public:
    // Parameterized constructor with default parameters    
    student() {
        cout<<"enter the name roll number and address"<<endl;
        cin>>name>>rn>>address;
    }   
    student(string r, string n="unknown", string a="not available") {
        rn = r;
        name = n;
        address = a;
    }
    student(student &s1) { // Copy constructor
        rn = s1.rn;
        name = s1.name;
        address = s1.address;
    }
    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rn << endl;
        cout << "Address: " << address << endl;
    }

};
void main(){
    student s1; // Calls default constructor
    student s2("1", "RAHUL YADAV","JAIPUR"); // Calls parameterized constructor
    student s3(s2); // Calls copy constructor
    s1.display();
    s2.display();   
    s3.display();
}