#include <iostream>
using namespace std;
class parent{
    public:
    virtual void show(){
        cout<<"in parent class"<<endl;
    }
};
class child : public parent{
    public:
    void show(){
        cout<<"in child class"<<endl;
    }
};
void main(){
    parent p1;
    child c1;
    p1.show();
    c1.show();
}