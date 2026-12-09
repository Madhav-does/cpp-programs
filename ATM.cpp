#include <iostream>
#include <cmath>
using namespace std;

class Complex {
    double r, i;
public:
    Complex(double a = 0, double b = 0) : r(a), i(b) {}
    
    Complex add(Complex c) { return Complex(r + c.r, i + c.i); }
    Complex sub(Complex c) { return Complex(r - c.r, i - c.i); }
    Complex mul(Complex c) { 
        return Complex(r*c.r - i*c.i, r*c.i + i*c.r);
    }
    Complex div(Complex c) {
        double d = c.r*c.r + c.i*c.i;
        return Complex((r*c.r + i*c.i)/d, (i*c.r - r*c.i)/d);
    }
    double mag() { return sqrt(r*r + i*i); }
    void show() { 
        cout << r << (i >= 0 ? "+" : "") << i << "i"; 
    }
};

int main() {
    Complex a(3, 4), b(1, -2);
    
    Complex sum = a.add(b);
    Complex prod = a.mul(b);
    
    cout << "a = "; a.show(); cout << endl;
    cout << "b = "; b.show(); cout << endl;
    cout << "a+b = "; sum.show(); cout << endl;
    cout << "a*b = "; prod.show(); cout << endl;
    cout << "|a| = " << a.mag() << endl;
    
    return 0;
}
