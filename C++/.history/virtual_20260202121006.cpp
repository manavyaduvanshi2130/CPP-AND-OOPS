#virtual funcn
include<iostream>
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
