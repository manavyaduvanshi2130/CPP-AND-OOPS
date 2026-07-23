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
};
int main() {
    Complex c1(3.5, 2.5);
    Complex c2(1.5, 4.5);
    
    Complex c3 = c1 + c2; 
    Complex c4 = c1 - c2; 
    
    cout << "c1 + c2 = ";
    c3.display();
    
    cout << "c1 - c2 = ";
    c4.display();
    
    return 0;
}