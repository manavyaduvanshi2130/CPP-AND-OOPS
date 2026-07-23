#include <iostream>
using namespace std;
class parent{
    protected:
    int a , b;
    public:
    void input(){
        cout<<"enter two numbers"<<endl;
        cin>>a>>b;
    }
};
class child: public parent{
    int c ;
    public:
    void add(){
        c = a+b;
        cout<<"sum of a and b is : "<<c<<endl;
    }
};
void main(){
    child c1 ;
    c1.input();
    c1.add();
}
