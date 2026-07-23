#include <iostream>
using namespace std;
int main(){
    int *p = new int(6);
    cout<<*p<<endl;
    cout<<p<<endl;
    delete p ;
    return 0;
}