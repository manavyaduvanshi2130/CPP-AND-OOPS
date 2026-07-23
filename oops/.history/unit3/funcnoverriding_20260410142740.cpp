#include <iostream>
using namespace std;
class parent{
    public:
    void display(){
    cout<<"funfn in parent class";
    }
};
class child: public parent{
    public:
    void display(){
        cout<<"funfn in child class";
    }
};
void main(){
    child c1;
    c1.display();
    c1.parent::display();
}
