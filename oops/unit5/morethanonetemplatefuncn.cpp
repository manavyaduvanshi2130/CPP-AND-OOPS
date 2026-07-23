#include <iostream>
using namespace std;
template <typename T1 , typename T2>
void show(T1 a , T2 b){
    cout<<"Value of a is : "<<a<<endl;
    cout<<"Value of b is : "<<b<<endl;
}
int main(){
    show(10,3.14);
    show("Hello","World");
    return 0;
}