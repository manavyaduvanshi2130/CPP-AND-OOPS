#include <iostream>
using namespace std;
class test{
    public:
    void show(int x){
        cout<<"one parameter";
    }
    void show(int x , int y){
        cout<<"two parameter";
    }
    void show(int x , int y , int z){
        cout<<"three parameter";
    }

};
void main(){
    test t1;
    t1.show(10);
    t1.show(10,20);
    t1.show(10,20,30);
}