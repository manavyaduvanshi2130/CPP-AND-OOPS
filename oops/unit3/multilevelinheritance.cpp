#include <iostream>
using namespace std;
class grandparent{
    protected:
    int a ;
    public:
    void inputa(){
        cin>>a;
    }
};
class parent: public grandparent{
    protected:
    int b;
    public:
    void inputb(){
        cin>>b;
    }
};
class child : public parent{
    int c;
    public:
    void add(){
        c = a+b;
        cout<<"sum"<<c;

    }
};
void main(){
    child c1;
    c1.inputa();
    c1.inputb();
    c1.add();
}