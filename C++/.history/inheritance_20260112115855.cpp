// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
class A{
    int a;
    public:
    int b;
    void getdata(){
        cout<<"Enter the value of a and b"<<endl;
        cin>>a>>b;
    }
    int get_a(){
        return a;
    }
};
class B : public A{
    int c;
    public:
    void mul(){
        c = b*get_a();
    }
    void display(){
        cout<<"a = "<<get_a()<<endl;
        cout<<"b = "<<b<<endl;
        cout<<"c  = "<<c<<endl;
    }
};
int main() {
   B b1;
   b1.getdata();
   b1.mul();
   b1.display();

    return 0;
}