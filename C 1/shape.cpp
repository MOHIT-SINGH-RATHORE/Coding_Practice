#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area()  = 0;
    virtual double perimeter()  = 0;
    virtual void display()  = 0;
};

class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) : length(l), width(w) {}

    double area()  override {
        return length * width;
    }

    double perimeter()  override {
        return 2 * (length + width);
    }

    void display()  override {
        cout << "Rectangle: " << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double area()  override {
        return 3.14 * radius * radius;
    }

    double perimeter()  override {
        return 2 * 3.14 * radius;
    }

    void display()  override {
        cout << "Circle: " << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }
};

int main() {
    Rectangle rectangle(5, 3);
    Circle circle(4);

    cout << "Displaying Rectangle Information:" << endl;
    rectangle.display();
    cout << endl;

    cout << "Displaying Circle Information:" << endl;
    circle.display();

    return 0;
}
