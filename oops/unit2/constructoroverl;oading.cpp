#include <iostream>
using namespace std;
class test {
    public:
    test(){
        cout<<"default constructor";
    }
    test(int x){
        cout<<"parameterized constructor";
    }
    test(int x , int y , int z){
        cout<<"three parameterized constructor";
    }
    test(test &t){
        cout<<"copy constructor";
    }
};
void main(){
    test t1;
    test t2(10);
    test t3(10,20,30);
    test t4(t1);
}