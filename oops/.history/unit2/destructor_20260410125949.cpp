#include <iostream>
using namespace std;
class test{
    public:
    test(){
        cout<<"i am constructor";   
    }
    ~test(){
        cout<<"i am destructor";
    }
};
void main(){
    test t1;
}