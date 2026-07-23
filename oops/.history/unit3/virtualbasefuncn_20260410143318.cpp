#include <iostream>
using namespace std;
class A{
    public:
    void show(){
        cout<<"hello from class A "<<endl;
    }
};
class B: public virtual A{
    };
class C: public virtual A{
    };
