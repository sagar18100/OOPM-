#include <iostream>
#include <string>
using namespace std;

class AirConditioner {
public:
    void turnOn() const {
        cout << "AC is on" << endl;
    }
};

class Vehicle {                       // common parent
protected:
    string brand;
    string model;

public:
    Vehicle(const string& brand, const string& model)
        : brand(brand), model(model) {}

    void showDetails() const {
        cout << "Brand: " << brand << ", Model: " << model << endl;
    }

    void stop() const {
        cout << "Gradually press the brake" << endl;
    }
};

class Car : public Vehicle {          // child 1
private:
    AirConditioner ac;                // composition: Car HAS-A AC

public:
    Car(const string& brand, const string& model)
        : Vehicle(brand, model) {}

    void start() const {
        cout << "Insert the key and turn it" << endl;
    }

    void useAC() const {
        ac.turnOn();
    }
};

class Bike : public Vehicle {         // child 2: now it is hierarchical
public:
    Bike(const string& brand, const string& model)
        : Vehicle(brand, model) {}

    void start() const {
        cout << "Kick or press self-start" << endl;
    }
};

int main() {
    Car car("BMW", "699+");
    car.start();
    car.useAC();
    car.showDetails();
    car.stop();

    Bike bike("Hero", "Splendor");
    bike.start();
    bike.showDetails();
    bike.stop();
}