#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>
#include <iostream>
using namespace std;

class Customer {
    int customerID;
    string name;
    string phone;

public:
    Customer(int id, string name, string phone);

    void displayInfo() const;
    int getID() const;
    string getName() const;
    string getPhone() const;
};

#endif
