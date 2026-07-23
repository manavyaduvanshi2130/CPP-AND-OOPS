#include <iostream>
using namespace std;
class test{
    int a , b ;
    public:
    void input(){
        cout<<"Enter the value of a and b : ";
        cin>>a>>b;
    }
    friend void sum(test);
};
void sum(test y){
    int c ;
    c = y.a+y.b;
    cout<<"Sum of a and b is : "<<c<<endl;
}
void main(){
    test t1 ;
    t1.input();
    sum(t1);
}