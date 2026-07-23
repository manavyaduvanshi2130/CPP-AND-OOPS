#include <iostream>
using namespace std;
class test{
    float pi , r, a;
    public:
    test(float x){
        pi = 3.14f;
        r = x;
    }
    void area(){
        a = pi * r * r;
        cout<<"area of circle is "<<a;
    }
};
void main(){
    test t1(10.5f);
    t1.area();
}