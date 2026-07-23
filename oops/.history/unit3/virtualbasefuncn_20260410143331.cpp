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
class D: public B , public C{
    };
void main(){
    D d1;
    d1.show();
}
