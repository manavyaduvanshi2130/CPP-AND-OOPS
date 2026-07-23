#include <iostream>
using namespace std;
class test{
    int a;
    public:
    test(){
        a=10;
    }
    void show(){
        cout<<"Value of a is : "<<a<<endl;
    }
    void operator + (int x){
        a = a + x;
    }
};
void main(){
    test t1;
    t1+20;
    t1.show();
}