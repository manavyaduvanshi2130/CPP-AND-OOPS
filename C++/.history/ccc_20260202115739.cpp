#operator overloading
#include <iostream>
using namespace std;
class Complex {
    private:
        float real;
        float imag; 
    public:
        Complex() : real(0), imag(0) {}
        Complex(float r, float i) : real(r), imag(i) {}
        // Overload + operator
        Complex operator + (const Complex& obj) {
            Complex temp;
            temp.real = real + obj.real;
            temp.imag = imag + obj.imag;
            return temp;
        }
        // Overload - operator

        Complex operator - (const Complex& obj) {
            Complex temp;
            temp.real = real - obj.real;
            temp.imag = imag - obj.imag;
            return temp;
        }
        void display() {
            cout << real << " + " << imag << "i" << endl;
        }
        