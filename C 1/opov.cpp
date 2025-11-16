#include <iostream>

class Complex {
private:
    double real;
    double imag;

public:
    // Constructor
    Complex(double r = 0.0, double i = 0.0) : real(r), imag(i) {}

    // Friend function to overload the extraction operator >>
    friend std::istream& operator>>(std::istream& input, Complex& c);

    // Friend function to overload the insertion operator <<
    friend std::ostream& operator<<(std::ostream& output, const Complex& c);
};

// Overload the extraction operator >>
std::istream& operator>>(std::istream& input, Complex& c) {
    std::cout << "Enter the real part: ";
    input >> c.real;
    std::cout << "Enter the imaginary part: ";
    input >> c.imag;
    return input;
}

// Overload the insertion operator <<
std::ostream& operator<<(std::ostream& output, const Complex& c) {
    output << c.real;
    if (c.imag >= 0) {
        output << " + " << c.imag << "i";
    } else {
        output << " - " << -c.imag << "i";
    }
    return output;
}

int main() {
    Complex c1, c2;
    
    std::cout << "Enter first complex number:\n";
    std::cin >> c1;
    std::cout << "Enter second complex number:\n";
    std::cin >> c2;

    std::cout << "First complex number: " << c1 << std::endl;
    std::cout << "Second complex number: " << c2 << std::endl;

    return 0;
}
