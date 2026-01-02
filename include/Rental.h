#ifndef RENTAL_H
#define RENTAL_H

#include "Customer.h"
#include "Vehicle.h"

class Rental {
    Customer customer;
    Vehicle* vehicle;
    int days;
    double totalCost;

public:
    Rental(Customer c, Vehicle* v, int days);

    void displayInfo() const;

    int getCustomerID() const;
    string getCustomerName() const;
    string getVehicleRegNo() const;
    int getDays() const;
    double getTotalCost() const;
};

#endif
