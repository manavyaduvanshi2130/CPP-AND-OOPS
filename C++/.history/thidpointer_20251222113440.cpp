#include<iostream>
using namespace std;

class employee {
    int id;
    int Age;
    char name[20];
    float salary;
public:
    void getdata() {
        cout << "Enter Employee ID: ";
        cin >> this->id;
        cout << "Enter Employee Name: ";
        cin >> this->name;
        cout << "Enter Employee Age: ";
        cin >> this->Age;
        cout << "Enter Employee Salary: ";
        cin >> this->salary;
    }
    