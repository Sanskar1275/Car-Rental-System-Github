#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>
#include <iostream>
using namespace std;

class Vehicle {
protected:
    string regNumber;
    string brand;
    string model;
    double rentPerDay;
    bool isAvailable;

public:
    Vehicle(string regNumber, string brand, string model, double rentPerDay);
    virtual ~Vehicle();

    string getRegNumber() const;
    string getBrand() const;
    string getModel() const;
    double getRentPerDay() const;
    bool getAvailability() const;

    void setAvailability(bool status);
    virtual void displayInfo() const;
};

#endif
