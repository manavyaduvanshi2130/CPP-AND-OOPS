#include <iostream>
using namespace std;

template<class T1 , class T2>
class rectangle{
    T1 length;
    T2 breadth;
    public:
    void getdata(T1 l , T2 b){
        length = l;
        breadth = b;
    }
    void area(){
        cout<<"Area is : "<<length*breadth<<endl;
    }
};
int main(){
    rectangle<int , float> r1;
    r1.getdata(10,5.5);
    r1.area();
    rectangle<float , float> r2;
    r2.getdata(7.5,3.5);
    r2.area();
    return 0;
}
