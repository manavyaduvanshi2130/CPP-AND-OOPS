#include <iostream>
using namespace std;
class A{
    public:
    void show(){
        cout<<"hello from class A "<<endl;
    }
};
class B: public virtual A{
    public:
    void show(){
        cout<<"hello from class B "<<endl;
    }
};