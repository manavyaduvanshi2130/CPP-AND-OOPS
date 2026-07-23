#include<iostream>
using namespace std ;
class ABC{
    protected:
    int a ;
};
class PQR : public ABC{
    public:
    void getdata(int b){
        a = b;
        cout<<"value of a is "<<a;
    }
};