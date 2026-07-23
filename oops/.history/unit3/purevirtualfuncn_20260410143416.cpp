#include <iostream>
using namespace std;
class parent{
    public:
    /// @brief 
    void show() = 0;
    void display(){
        cout<<"funfn in parent class";
    }
};
class child: public parent{
    public:
    void show(){
        cout<<"funfn in child class";
    }
    void output(){
        cout<<"output funfn in child class";
    }
};
void main(){
    child c1;
    c1.show();
    c1.output();
    c1.display();
}