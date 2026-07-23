#include <iostream>
using namespace std;

void main(){
    int a , b ,c;
    cout<<"Enter the value of a and b : ";
    cin>>a>>b;
    try{
        if(b==0)
            throw(b);
        c = a/b;
        cout<<"Division is : "<<c<<endl;
    }
}