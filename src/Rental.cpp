#include "Rental.h"

Rental::Rental(Customer c, Vehicle* v, int days)
    : customer(c), vehicle(v), days(days) {
    totalCost = v->getRentPerDay() * days;
    v->setAvailability(false);
}

void Rental::displayInfo() const {
    cout << "---- Rental Details ----" << endl;
    customer.displayInfo();
    vehicle->displayInfo();
    cout << "Days: " << days
         << " | Total Cost: ₹" << totalCost << endl;
}

int Rental::getCustomerID() const { return customer.getID(); }
string Rental::getCustomerName() const { return customer.getName(); }
string Rental::getVehicleRegNo() const { return vehicle->getRegNumber(); }
int Rental::getDays() const { return days; }
double Rental::getTotalCost() const { return totalCost; }
