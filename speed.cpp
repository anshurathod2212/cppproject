#include <iostream>
using namespace std;

class Vehicle {
protected:
    string model;
    double speed;

public:
    void setData(string m, double s) {
        model = m;
        speed = s;
    }

    virtual void displayDetails() {
        cout << "Vehicle Model: " << model << endl;
        cout << "speed:" << speed << endl;
   
    }
};

class Car : public Vehicle {
public:
    void displayDetails() {
        cout << "Car Model: " << model << endl;
        cout << "speed:" << speed << endl;
  
    }
};

class Bike : public Vehicle {
public:
    void displayDetails() {
        cout << "Bike Model: " << model << endl;
        cout << "speed:" << speed << endl;
       
    }
};

int main() {
    Vehicle* v[2];

    Car c;
    Bike b;

    c.setData("Swift", 120);
    b.setData("Pulsar", 80);

    v[0] = &c;
    v[1] = &b;

    for (int i = 0; i < 2; i++) {
        v[i]->displayDetails();
       
    }


}