#include <iostream>
#include <new>
using namespace std;

int main() {
    int *p = NULL;
    p = new  int;  // dynamic memory allocation

    if (!p) {
        cout << "Memory allocation failed" << endl;
    }
    else {
        cout << "Memory allocation successful" << endl;
        *p = 29;
        cout << "Value at allocated memory: " << *p << endl;
    }

    float *r = new float(45.5);  // dynamic allocation of single float

    if (!r) {
        cout << "Memory allocation failed" << endl;
    }
    else {
        cout << "The value of r = " << *r << endl;
    }

    int n = 5;
    int *q = new int[n];  // dynamic array allocation

    if (!q) {
        cout << "Memory allocation failed" << endl;
    }
    else {
        cout << "Memory allocation successful" << endl;

        for (int i = 0; i < n; i++) {
            q[i] = i + 1;
        }

        cout << "Values stored in block of memory: ";
        for (int i = 0; i < n; i++) {
            cout << q[i] <<endl;
        }
        cout<<endl;
    }

    delete p;       // deallocating memory
    delete r;       // deallocating memory
    delete[] q;     // deallocating array memory

    return 0;
}
