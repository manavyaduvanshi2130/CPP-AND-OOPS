#include <iostream>
using namespace std;
class circle{
    protected:
    float pi , r;
    public:
    circle(){
        pi = 3.14;
        r = 10;
    }
};
class area: public circle{
    float a;
    public:
    void area_of_circle(){
        a = pi*r*r;
        cout<<"area"<<a;
    }
};
class perimeter : public circle{
    float p ;
    public:
    void perimeter_of_circle(){
        p = 2*pi*r;
        cout<<"perimeter"<<p;
    }
};
void main(){
    area a1;
    perimeter p1;
    a1.area_of_circle();
    p1.perimeter_of_circle();
}