#include <iostream>
using namespace std;

class parent{
    public:
    virtual void show() = 0;  // pure virtual function
    
    void display(){
        cout << "funfn in parent class" << endl;
    }
};

class child : public parent{
    public:
    void show(){
        cout << "funfn in child class" << endl;
    }
    
    void output(){
        cout << "output funfn in child class" << endl;
    }
};

int main(){
    child c1;
    c1.show();
    c1.output();
    c1.display();
    
    return 0;
}