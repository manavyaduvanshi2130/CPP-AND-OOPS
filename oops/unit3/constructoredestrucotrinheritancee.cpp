#include <iostream>
using namespace std;
class parent{
    public:
    parent(){
        cout<<"constructor of parent class "<<endl;
    }
    ~parent(){
        cout<<"destructor of parent class "<<endl;
    }
};
class child: public parent{
    public:
    child(){
        cout<<"constructor of child class "<<endl;
    }
    ~child(){
        cout<<"destructor of child class "<<endl;
    }
};
void main(){
    child c1;
}