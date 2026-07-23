#include <iostream>
using namespace std;

template <typename T>
void show(T a){
    cout<<"Value is : "<<a<<endl;
}
int main(){
    show(10);
    show(3.14);
    show("Hello");
    return 0;
}
