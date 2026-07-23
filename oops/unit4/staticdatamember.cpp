#include <iostream>
using namespace std;
class test{
    static int a;
    public:
    void coutn(){
        a++;
    }
    void show(){
        cout<<"count is : "<<a<<endl;
    }
};
int test ::a = 0;
void main(){
    test t1 , t2 , t3;
    t1.coutn();
    t2.coutn();
    t3.coutn();
    t1.show();
    t2.show();
    t3.show();
}
