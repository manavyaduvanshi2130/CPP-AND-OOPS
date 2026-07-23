#include <iostream>
using namespace std;
class A{
    public:
    void show(){
        cout<<"hello from class A "<<endl;
    }
};
class B: public vA{
    public:
    void show(){
        cout<<"hello from class B "<<endl;
    }
};