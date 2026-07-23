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
        cout << "Enter Employee Salary in lac: ";
        cin >> this->salary;
    }
    void displaydata() {
        cout << "Employee ID: " << this->id << endl;
        cout << "Employee Name: " << this->name << endl;
        cout << "Employee Age: " << this->Age << endl;
        cout << "Employee Salary: " << this-> salary << endl;
    }
};
int main(){
    employee e1 , e2;
    cout << "Enter details of Employee 1:" << endl;
    e1.getdata();
    cout << "\nEnter details of Employee 2:" << endl;
    e2.getdata();
    cout << "\nDetails of Employee 1:" << endl;
    e1.displaydata();
    cout << "\nDetails of Employee 2:" << endl;
    e2.displaydata();
    return 0;
}