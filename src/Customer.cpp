#include "Customer.h"

Customer::Customer(int id, string name, string phone)
    : customerID(id), name(name), phone(phone) {}

void Customer::displayInfo() const {
    cout << "Customer ID: " << customerID
         << " | Name: " << name
         << " | Phone: " << phone << endl;
}

int Customer::getID() const { return customerID; }
string Customer::getName() const { return name; }
string Customer::getPhone() const { return phone; }
