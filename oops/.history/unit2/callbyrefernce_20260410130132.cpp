#include <iostream>
using namespace std;
void increment(int &x){
    x = x + 1;
    cout<<"value of x inside function is "<<x<<endl;
}
int main(){
    int a = 10;
    increment(a);
    cout<<"value of a is "<<a;
    return 0;
}

