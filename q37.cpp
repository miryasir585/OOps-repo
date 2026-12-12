#include <iostream>
using namespace std;

class Vehicle {
public:
    Vehicle()  { cout << "Vehicle constructed\n"; }
    ~Vehicle() { cout << "Vehicle destroyed\n"; }
};

class Car : public Vehicle {
public:
    Car()  { cout << "Car constructed\n"; }
    ~Car() { cout << "Car destroyed\n"; }
};

class ElectricCar : public Car {
public:
    ElectricCar()  { cout << "ElectricCar constructed\n"; }
    ~ElectricCar() { cout << "ElectricCar destroyed\n"; }
};

int main() {
    ElectricCar e;
    return 0;
}