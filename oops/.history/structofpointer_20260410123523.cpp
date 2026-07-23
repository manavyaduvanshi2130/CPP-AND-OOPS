#include<iostream>
using namespace std;
struct ABC{
    int a , b ; 
};
int main(){
    struct ABC a1;
    a1.a = 20;
    a1.b = 30;
    struct ABC *a2 = &a1;
    cout<<a2->a<<a2->b;
    cout<<a1.a<<a1.b;
    return 0;   

}