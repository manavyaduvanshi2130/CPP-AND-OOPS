#virtual funcn
include<iostream.h>
using namespace std;
class Base {
    public:
        virtual void show() {  // Virtual function
            cout << "Base class show function called." << endl;
        }
        void display() {
            cout << "Base class display function called." << endl;
        }
};
class Derived : public Base {
    public:
        void show() override {  // Overriding virtual function
            cout << "Derived class show function called." << endl;
        }
        void display() {  // Hiding base class function
            cout << "Derived class display function called." << endl;
        }
};