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
int main(){
    circle<int> c1;
    c1.getradius(10);
    c1.area();
    circle<float> c2;
    c2.getradius(5.5);
    c2.area();
    return 0;
}
    