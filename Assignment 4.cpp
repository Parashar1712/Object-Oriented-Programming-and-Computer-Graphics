#include <iostream>
#include <cmath>

using namespace std;

class Complex {
private:
    double real;
    double imag;

public:
    // a) Default and Parameterized Constructor (defaults to 0 + 0i)
    Complex(double r = 0.0, double i = 0.0) : real(r), imag(i) {}

    // b) Overload operator+ to add two complex numbers
    // (a + bi) + (c + di) = (a + c) + (b + d)i
    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imag + other.imag);
    }

    // c) Overload operator* to multiply two complex numbers
    // (a + bi) * (c + di) = (ac - bd) + (ad + bc)i
    Complex operator*(const Complex& other) const {
        double r = (real * other.real) - (imag * other.imag);
        double i = (real * other.imag) + (imag * other.real);
        return Complex(r, i);
    }

    // d) Friend functions to overload stream insertion (<<) and extraction (>>)
    friend ostream& operator<<(ostream& out, const Complex& c);
    friend istream& operator>>(istream& in, Complex& c);
};

// Overload << to print Complex Number cleanly
ostream& operator<<(ostream& out, const Complex& c) {
    out << c.real;
    if (c.imag >= 0) {
        out << " + " << c.imag << "i";
    } else {
        out << " - " << abs(c.imag) << "i";
    }
    return out;
}

// Overload >> to read Complex Number from input stream
istream& operator>>(istream& in, Complex& c) {
    cout << "Enter real part: ";
    in >> c.real;
    cout << "Enter imaginary part: ";
    in >> c.imag;
    return in;
}

int main() {
    // Default constructor (0 + 0i)
    Complex c0;
    cout << "Default Complex Number: " << c0 << endl << endl;

    Complex c1, c2;

    cout << "--- Enter First Complex Number ---" << endl;
    cin >> c1;

    cout << "\n--- Enter Second Complex Number ---" << endl;
    cin >> c2;

    // Performing addition and multiplication using overloaded operators
    Complex sum = c1 + c2;
    Complex product = c1 * c2;

    cout << "\n--- Results ---" << endl;
    cout << "First Complex Number  : " << c1 << endl;
    cout << "Second Complex Number : " << c2 << endl;
    cout << "Addition (c1 + c2)    : " << sum << endl;
    cout << "Multiplication (c1*c2): " << product << endl;

    return 0;
}