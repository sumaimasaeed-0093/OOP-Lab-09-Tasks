#include <iostream>
using namespace std;

class Vehicle {
protected:
    string model;
    double rate;
    int days;

public:
    Vehicle(string m, double r, int d) {
        model = m;
        rate = r;
        days = d;
    }

    virtual void displayDetails() = 0;

    virtual double getTotalCost() {
        return rate*days;
    }

    virtual ~Vehicle(){}
};

class Car : public Vehicle {
public:
    Car(string m, double r, int d) : Vehicle(m, r, d){}

    void displayDetails() override {
        cout << "Car Model: " << model << endl;
        cout << "Daily Rate: " << rate << endl;
        cout << "Days: " << days << endl;
        cout << "Total Cost: " << getTotalCost() << endl;
    }
};

class Bike : public Vehicle {
public:
    Bike(string m, double r, int d) : Vehicle(m, r, d){}

    void displayDetails() override {
        cout << "Bike Model: " << model << endl;
        cout << "Daily Rate: " << rate << endl;
        cout << "Days: " << days << endl;
        cout << "Total Cost: " << getTotalCost() << endl;
    }
};

int main() {
    Car c1("Toyota Corolla", 60, 3);
    Bike b1("Yamaha R15", 20, 5);

    cout << "\t Car Rental \t" << endl;
    c1.displayDetails();

    cout << "\n\t Bike Rental \t" << endl;
    b1.displayDetails();

    return 0;
}
