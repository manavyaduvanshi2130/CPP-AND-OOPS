#include <iostream>
using namespace std;
class test{
    int a;
    public:
    void input(){
        cout<<"Enter the value of a : ";
        cin>>a;
    }
    void operator ++(){
        a++;
    }
    void show(){
        cout<<"Value of a is : "<<a<<endl;
    }
};
void main(){
    test t1;
    t1.input();
    t1++;
    t1.show();

}