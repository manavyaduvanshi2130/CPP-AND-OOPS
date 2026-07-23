#include <iostream>
using namespace std;
class test{
    int a;
    public:
    test(test &t){
        a = t.a+10;
    }
    test(int x){
        a = x;
    }
    void show(){
        cout<<"value of a is "<<a;
    }
};
void main(){
    test t1(10);
    test t2(t1);
    t1.show();
    t2.show();
}