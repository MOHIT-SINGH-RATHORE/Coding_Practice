#include <iostream>
#include <string>

using namespace std;

class Vehicle {
protected:
    double mileage;
    double price;

public:
    Vehicle(double mileage, double price) : mileage(mileage), price(price) {}

    virtual void display() const {
        cout << "Mileage: " << mileage << " km/l" << endl;
        cout << "Price: $" << price << endl;
    }
};

class Car : public Vehicle {
private:
    double ownership_cost;
    int warranty_years;
    int seating_capacity;
    string fuel_type;

public:
    Car(double mileage, double price, double ownership_cost, int warranty_years, int seating_capacity, string fuel_type)
        : Vehicle(mileage, price), ownership_cost(ownership_cost), warranty_years(warranty_years),
          seating_capacity(seating_capacity), fuel_type(fuel_type) {}

    void display() const override {
        cout << "Car Details:" << endl;
        Vehicle::display();
        cout << "Ownership Cost: $" << ownership_cost << endl;
        cout << "Warranty: " << warranty_years << " years" << endl;
        cout << "Seating Capacity: " << seating_capacity << " persons" << endl;
        cout << "Fuel Type: " << fuel_type << endl;
    }
};

class Bike : public Vehicle {
private:
    int num_cylinders;
    int num_gears;
    string cooling_type;
    string wheel_type;
    double fuel_tank_size;

public:
    Bike(double mileage, double price, int num_cylinders, int num_gears, string cooling_type, string wheel_type, double fuel_tank_size)
        : Vehicle(mileage, price), num_cylinders(num_cylinders), num_gears(num_gears),
          cooling_type(cooling_type), wheel_type(wheel_type), fuel_tank_size(fuel_tank_size) {}

    void display() const override {
        cout << "Bike Details:" << endl;
        Vehicle::display();
        cout << "Number of Cylinders: " << num_cylinders << endl;
        cout << "Number of Gears: " << num_gears << endl;
        cout << "Cooling Type: " << cooling_type << endl;
        cout << "Wheel Type: " << wheel_type << endl;
        cout << "Fuel Tank Size: " << fuel_tank_size << " inches" << endl;
    }
};

int main() {
    Car car(15.5, 25000, 1500, 3, 5, "Petrol");
    cout << "Car Information:" << endl;
    car.display();
    cout << endl;

    Bike bike(40, 10000, 2, 6, "Air", "Alloys", 12.5);
    cout << "Bike Information:" << endl;
    bike.display();

    return 0;
}