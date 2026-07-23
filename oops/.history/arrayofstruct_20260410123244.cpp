#include<iostream>
using namespace std;
struct ABC {
    int a , b ;
};
int main(){
    a=struct ABC a1[10];
    a1[0].a=10;
    a1[0].b=20;
    cout<<a1[0].a<<a1[0].b;
    return 0;
}