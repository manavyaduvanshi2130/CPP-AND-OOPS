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
class B{
    int b ;
    public:
    void input_of_B(){
        cout<<"Enter the value of b : ";
        cin>>b; 
    }
    friend void max(A,B);
};
void max(A x , B y){
    if(x.a>y.b){
        cout<<"A is greater than B "<<endl;
    }
    else if(x.a<y.b){
        cout<<"B is greater than A "<<endl;
    }
    else{
        cout<<"A and B are equal "<<endl;
    }
}