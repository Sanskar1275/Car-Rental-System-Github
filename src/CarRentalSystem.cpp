#include "CarRentalSystem.h"
#include <iostream>
#include <iomanip>
using namespace std;

CarRentalSystem::CarRentalSystem() {
    nextCustomerID = 1;
}

CarRentalSystem::~CarRentalSystem() {
    for (auto v : vehicles)
        delete v;
}

void CarRentalSystem::addVehicle() {
    string reg, brand, model;
    double rent;
    int seats;

    cout << "Enter Registration No: ";
    cin >> reg;
    cout << "Enter Brand: ";
    cin >> brand;
    cout << "Enter Model: ";
    cin >> model;
    cout << "Enter Rent per Day: ";
    cin >> rent;
    cout << "Enter No. of Seats: ";
    cin >> seats;

    vehicles.push_back(new Car(reg, brand, model, rent, seats));
    cout << "✅ Vehicle added successfully!\n";
}

void CarRentalSystem::showVehicles() {
    if (vehicles.empty()) {
        cout << "\n⚠️ No vehicles in the inventory.\n";
        return;
    }

    cout << "\n-------------------- VEHICLE INVENTORY --------------------\n";
    cout << left << setw(12) << "RegNumber"
         << setw(12) << "Brand"
         << setw(12) << "Model"
         << setw(12) << "Rent/Day"
         << setw(12) << "Available"
         << setw(8) << "Seats" << endl;

    for (auto& v : vehicles) {
        Car* car = dynamic_cast<Car*>(v);
        cout << left << setw(12) << v->getRegNumber()
             << setw(12) << v->getBrand()
             << setw(12) << v->getModel()
             << setw(12) << v->getRentPerDay()
             << setw(12) << (v->getAvailability() ? "Yes" : "No")
             << setw(8) << (car ? car->getSeats() : 0)
             << endl;
    }
}

void CarRentalSystem::registerCustomer() {
    string name, phone;
    cout << "Enter Customer Name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter Phone: ";
    cin >> phone;

    customers.push_back(Customer(nextCustomerID++, name, phone));
    cout << "✅ Customer registered successfully!\n";
}

void CarRentalSystem::showCustomers() {
    if (customers.empty()) {
        cout << "\n⚠️ No customers registered.\n";
        return;
    }

    cout << "\n---------------- CUSTOMER LIST ----------------\n";
    cout << left << setw(12) << "CustomerID"
         << setw(20) << "Name"
         << setw(15) << "Phone" << endl;

    for (auto& c : customers) {
        cout << left << setw(12) << c.getID()
             << setw(20) << c.getName()
             << setw(15) << c.getPhone() << endl;
    }
}

void CarRentalSystem::rentVehicle() {
    if (vehicles.empty() || customers.empty()) {
        cout << "⚠️ No vehicles or customers available.\n";
        return;
    }

    showVehicles();
    cout << "Enter Vehicle Reg No to rent: ";
    string reg;
    cin >> reg;

    Vehicle* chosenVehicle = nullptr;
    for (auto& v : vehicles) {
        if (v->getRegNumber() == reg && v->getAvailability()) {
            chosenVehicle = v;
            break;
        }
    }

    if (!chosenVehicle) {
        cout << "❌ Vehicle not found or not available.\n";
        return;
    }

    showCustomers();
    cout << "Enter Customer ID: ";
    int id;
    cin >> id;

    Customer chosenCustomer(0, "", "");
    bool found = false;
    for (auto& c : customers) {
        if (c.getID() == id) {
            chosenCustomer = c;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "❌ Invalid Customer ID.\n";
        return;
    }

    int days;
    cout << "Enter number of days to rent: ";
    cin >> days;

    rentals.push_back(Rental(chosenCustomer, chosenVehicle, days));
    cout << "✅ Vehicle rented successfully!\n";
}

void CarRentalSystem::showRentals() {
    if (rentals.empty()) {
        cout << "\n⚠️ No active rentals.\n";
        return;
    }

    cout << "\n---------------- ACTIVE RENTALS ----------------\n";
    cout << left << setw(12) << "CustID"
         << setw(20) << "Customer Name"
         << setw(12) << "RegNumber"
         << setw(10) << "Days"
         << setw(12) << "Total Cost" << endl;

    for (auto& r : rentals) {
        cout << left << setw(12) << r.getCustomerID()
             << setw(20) << r.getCustomerName()
             << setw(12) << r.getVehicleRegNo()
             << setw(10) << r.getDays()
             << setw(12) << r.getTotalCost()
             << endl;
    }
}
