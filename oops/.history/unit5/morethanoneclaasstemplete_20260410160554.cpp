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
