#include "Vehicle.h"

Vehicle::Vehicle(string regNumber, string brand, string model, double rentPerDay)
    : regNumber(regNumber), brand(brand), model(model),
      rentPerDay(rentPerDay), isAvailable(true) {}

Vehicle::~Vehicle() {}

string Vehicle::getRegNumber() const { return regNumber; }
string Vehicle::getBrand() const { return brand; }
string Vehicle::getModel() const { return model; }
double Vehicle::getRentPerDay() const { return rentPerDay; }
bool Vehicle::getAvailability() const { return isAvailable; }

void Vehicle::setAvailability(bool status) {
    isAvailable = status;
}

void Vehicle::displayInfo() const {
    cout << regNumber << " - " << brand << " " << model
         << " (₹" << rentPerDay << "/day)"
         << " Available: " << (isAvailable ? "Yes" : "No") << endl;
}
