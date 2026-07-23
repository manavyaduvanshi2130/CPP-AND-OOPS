#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {   // Virtual function
        cout << "Base class show function called." << endl;
    }

    void display() {        // Non-virtual function
        cout << "Base class display function called." << endl;
    }
};

class Derived : public Base {
public:
    void show() override {  // Overriding virtual function
        cout << "Derived class show function called." << endl;
    }

    void display() {        // Function hiding
        cout << "Derived class display function called." << endl;
    }
};

int main() {
    Base* b;
    Derived d;

    b = &d;

    b->show();     // Virtual function call
    b->display();  // Non-virtual function call

    return 0;
}
