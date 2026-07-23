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
int test ::a = 0;
void main(){
    test t1 , t2 , t3;
    t1.count();
    t2.count();
    t3.count();
    test::show();
}
