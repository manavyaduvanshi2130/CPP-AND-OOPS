#include <iostream>
using namespace std;
class grandparent{
    protected:
    int a;
    public:
    grandparent(){
        a = 10;
    }
};
class parent1: public grandparent{
    protected:
    int b;
    public:
    parent1(){
        b = a+10;
    }
};
class parent2: public grandparent{
    protected:
    int c ;
    public:
    parent2(){
        c = a+20;
    }
};
class child: public parent1 , public parent2{
    int d;
    public:
    void add(){
        d = b+c;
        cout<<"sum is : "<<d<<endl;
    }
};
void main(){
    child c1;
    c1.add();
}
