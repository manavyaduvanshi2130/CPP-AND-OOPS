#include <iostream>
using namespace std;
class test{
    int a , b, c;
    public:
    void input();
    void output();

};
void test::input(){
    cout << "Enter two numbers: ";
    cin >> a >> b;
}
void test::output(){
    c = a + b;
    cout << "Sum: " << c;
}
