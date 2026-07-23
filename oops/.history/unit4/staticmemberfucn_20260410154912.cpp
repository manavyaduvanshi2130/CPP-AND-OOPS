#include <iostream>
using namespace std;
class test{
    static int a;
    public:
    void count(){
        a++;
    }
    static void show(){
        cout<<"count is : "<<a<<endl;
    }
};
