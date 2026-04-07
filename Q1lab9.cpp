#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string model;
    double rate;
public:
    Vehicle(string m, double r) : model(m), rate(r) {}
    virtual double getDailyRate() = 0;
    virtual void displayDetails() = 0;
    virtual ~Vehicle() {}
};

class Car : public Vehicle {
public:
    Car(string m, double r) : Vehicle(m, r) {}
    double getDailyRate() { return rate; }
    void displayDetails() {
        cout << "Car Model: " << model << "\nDaily Rate: $" << getDailyRate() << "\n";
    }
};

class Bike : public Vehicle {
public:
    Bike(string m, double r) : Vehicle(m, r) {}
    double getDailyRate() { return rate; }
    void displayDetails() {
        cout << "Bike Model: " << model << "\nDaily Rate: $" << getDailyRate() << "\n";
    }
};

int main() {
    Vehicle* vehicles[2];
    vehicles[0] = new Car("Toyota Corolla", 50.0);
    vehicles[1] = new Bike("Yamaha YZF", 20.0);

    for (int i = 0; i < 2; i++) {
        vehicles[i]->displayDetails();
        cout << "\n";
    }

    for (int i = 0; i < 2; i++)
        delete vehicles[i];

    return 0;
}
