#include <iostream>
using namespace std;
class test {
    public:
    test(){
        cout<<"default constructor";
    }
    void show(){
        cout<<"hello";
    }
};

void main(){
    test t1;
    t1.show();
}