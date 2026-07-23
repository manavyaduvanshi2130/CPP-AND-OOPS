#include <iostream>
using namespace std;
class Demo{
    int const x = 10;
    public:
    void set_data(int a){
        x = a;
    }
    int get_data(){
        x++;
        cout<<"Value of x is : "<<x<<endl;
    }
};
int Demo::get_data() const {}
void main(){
    Demo d1;
    d1.set_data(20);
    d1.get_data();
}