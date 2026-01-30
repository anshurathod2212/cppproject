#include <iostream>
using namespace std;

class Vehicle {
private:
    string model;
    double speed;

public:
    void setData(string m, double s) {
        model = m;
        speed = s;
    }

    double getSpeed() {
        return speed;
    }

    string getModel() {
        return model;
    }
};

class Car : public Vehicle {
public:
    double calculateTime(double distance) {
        return distance / getSpeed();
    }
};

class Bike : public Vehicle {
public:
    double calculateTime(double distance) {
        return distance / getSpeed();
    }
};

int main() {
    Car car;
    Bike bike;

    car.setData("Sedan", 60);
    bike.setData("Sports Bike", 40);

    cout << "Car Time: " << car.calculateTime(120) << " hours\n";
    cout << "Bike Time: " << bike.calculateTime(120) << " hours\n";

  
}