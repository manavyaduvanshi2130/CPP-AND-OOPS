#include <iostream>
using namespace std;
class test{
    int a , b ;
    public:
    void input(){
        cout<<"Enter the value of a and b : ";
        cin>>a>>b;
    }
    friend void swap(test &t);
};
void sum(test y){
    int c ;
    c = y.a+y.b;
    
}