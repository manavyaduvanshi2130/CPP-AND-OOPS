#include <iostream>
using namespace std;
class test {
    int a , b, c;
    public:
    void input(){
        cout<<"enter two numbers";
        cin>>a>>b;
    }
    void sum(){
        c = a + b;
        cout<<"sum is "<<c;
    }
};
// void main(){
//     test t1,t2,t3;
//     t1.input();
//     t1.sum();
//     t2.input();
//     t2.sum();
//     t3.input();
//     t3.sum();

// }
