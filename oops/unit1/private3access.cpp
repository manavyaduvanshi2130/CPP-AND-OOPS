#include<iostream>
using namespace std;
class ABC{
    private:
    int a ;
    public:
    void getdata(int b ){
        a= b; 
        int c = a+b;
        cout<<"sum"<<c;
    }
};
void main(){
    ABC b1;
    b1.getdata(10); 
}