#include <iostream>
using namespace std;
class test{
    int a ,b ,c;
    public:
    inline void input(){
        cout<<"enter two numbers";
        cin>>a>>b;
    }
    inline void sum(){
        c = a + b;
        cout<<"sum is "<<c;
    }
};
void main(){
    test t1 ;
    t1.input();
    t1.sum();
}