#include <iostream>
using namespace std;
class parent1{
    protected:
    int a;
    public:
    void inputa(){
        cin>>a;
    }
};
class parent2{
    protected:
    int b;
    public:
    void inputb(){
        cin>>b;
    }
};
class child: public parent1 , public parent2{
    int c;
    public:
    void add(){
        c = a+b;
        cout<<"sum is : "<<c<<endl;
    }
};
void main(){
    child c1;
    c1.inputa();
    c1.inputb();
    c1.add();
}