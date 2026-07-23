#include <iostream>
using namespace std;
template<class T>

class circle{
    float a;
    T r;
    public:
    getradius(T x){
        r = x;
    }
    void area(){
        a = 3.14*r*r;
        cout<<"Area is : "<<a<<endl;
    }
};

    