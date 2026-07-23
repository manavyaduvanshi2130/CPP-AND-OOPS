#include<iostream>
using namespace std;
class employee{
    int id;
    char name[50];
    float salary;
    public:
    void getdata(){
        cout<<"record of employee"<<endl;
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Salary: ";
        cin >> salary;
        
    }
    void putdata(){
        cout<<"employee details"<<endl;
        std::cout << "ID: " << id << ", Salary: " << salary <<",Name:"<<name<< std::endl;
    }
};
int main(){
    int n;
    cout<<"Enter number of employees: ";
    cin>>n;
    employee emp[n];
    for(int i=0;i<n;i++){
        emp[i].getdata();
    }
    for(int i=0;i<n;i++){
        emp[i].putdata();
    }
    return 0;
}