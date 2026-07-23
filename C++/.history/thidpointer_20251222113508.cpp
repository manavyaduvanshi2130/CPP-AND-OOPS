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
    void displaydata() {
        cout << "Employee ID: " << this->id << endl;
        cout << "Employee Name: " << this->name << endl;
        cout << "Employee Age: " << this->Age << endl;
        cout << "Employee Salary: " << this->salary << endl;
    }
};
int main() {
    employee emp;
    emp.getdata();
    cout << "\nEmployee Details:\n";
    emp.displaydata();
    return 0;
}