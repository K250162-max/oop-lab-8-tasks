#include <iostream>
using namespace std;

class ComplexNumber {
private:
    int real;
    int imag;

public:
    ComplexNumber(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }

    ComplexNumber operator+(const ComplexNumber& c) {
        return ComplexNumber(real + c.real, imag + c.imag);
    }

    ComplexNumber operator-(const ComplexNumber& c) {
        return ComplexNumber(real - c.real, imag - c.imag);
    }

    ComplexNumber operator*(const ComplexNumber& c) {
        int r = real * c.real - imag * c.imag;
        int i = real * c.imag + imag * c.real;
        return ComplexNumber(r, i);
    }

    bool operator==(const ComplexNumber& c) {
        return (real == c.real && imag == c.imag);
    }

    void display() {
        if (imag >= 0)
            cout << real << " + " << imag << "i" << endl;
        else
            cout << real << " - " << -imag << "i" << endl;
    }
};

int main() {
    ComplexNumber c1(3, 4), c2(1, 2);
    ComplexNumber c3 = c1 + c2;
    c3.display();

    ComplexNumber c4(8, 3), c5(5, 6);
    ComplexNumber c6 = c4 - c5;
    c6.display();

    ComplexNumber c7(2, 3), c8(1, 4);
    ComplexNumber c9 = c7 * c8;
    c9.display();

    ComplexNumber c10(3, 5), c11(3, 5), c12(4, 5);

    if (c10 == c11)
        cout << "Equal" << endl;
    else
        cout << "Not Equal" << endl;

    if (c10 == c12)
        cout << "Equal" << endl;
    else
        cout << "Not Equal" << endl;

    return 0;
}
