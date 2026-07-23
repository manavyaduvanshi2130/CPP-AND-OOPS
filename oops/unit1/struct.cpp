#include<iostream>
using namespace std;
struct ABC {
    int a , b ;
};
int main(){
    struct ABC b1 = {10,20};
    cout<<b1.a<<b1.b;
    return 0;
}