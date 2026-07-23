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
vo