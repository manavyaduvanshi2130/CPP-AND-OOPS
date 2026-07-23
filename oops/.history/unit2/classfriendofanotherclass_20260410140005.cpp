#include <iostream>
using namespace std;
class second;
class first{
    int a,b;
    public:
    void input(){
        cin>>a>>b;
    }
    friend class second;
};
class second{
    int c;
    public:
    void sum(first f1){
        c = f1.a+f1.b;
        cout<<"Sum of a and b is : "<<c<<endl;
    }
};
void main(){
    first f1 ;
    f1.input();
    second s1 ;
    s1.sum(f1);
}