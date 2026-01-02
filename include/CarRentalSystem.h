#ifndef CAR_RENTAL_SYSTEM_H
#define CAR_RENTAL_SYSTEM_H

#include <vector>
#include "Vehicle.h"
#include "Car.h"
#include "Customer.h"
#include "Rental.h"

class CarRentalSystem {
    vector<Vehicle*> vehicles;
    vector<Customer> customers;
    vector<Rental> rentals;
    int nextCustomerID;

public:
    CarRentalSystem();
    ~CarRentalSystem();

    void addVehicle();
    void showVehicles();
    void registerCustomer();
    void showCustomers();
    void rentVehicle();
    void showRentals();
};

#endif
