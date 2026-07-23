#include <iostream>
using namespace std;
class B;
class A{
    int a ;
    public:
    void input_of_A(){
        cout<<"Enter the value of a : ";
        cin>>a; 
    }
    friend void max(A,B);
};
class B